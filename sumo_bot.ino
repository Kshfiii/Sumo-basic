// Sumo-basic: ESP32-WROOM + TB6612FNG, Bluetooth Classic control
// Board in Arduino IDE: "ESP32 Dev Module"

#include <BluetoothSerial.h>

BluetoothSerial SerialBT;

// Pins taken from the PCB netlist
const int PWMA = 13, AIN1 = 17, AIN2 = 16;   // left motors
const int PWMB = 15, BIN1 = 18, BIN2 = 19;   // right motors
const int STBY = 5;                          // driver enable

// Flip if a side spins backwards
const bool INVERT_LEFT  = false;
const bool INVERT_RIGHT = false;

const int MAX_PWM = 180;               // 0-255. Keep low while testing
const int RAMP_STEP = 6;               // PWM change per tick
const unsigned long RAMP_MS = 5;       // tick length (about 150 ms to reach MAX_PWM)

int speedLimit = MAX_PWM;
int targetL = 0, targetR = 0;          // what the app asked for (-255..255)
int currentL = 0, currentR = 0;        // what the motors are getting
char lastDrive = 'S';
unsigned long lastRamp = 0;

void setMotor(int in1, int in2, int pwmPin, int value, bool invert) {
  if (invert) value = -value;

  if (value > 0) {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
  } else if (value < 0) {
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
  } else {                             // both HIGH = short brake
    digitalWrite(in1, HIGH);
    digitalWrite(in2, HIGH);
  }
  analogWrite(pwmPin, abs(value));
}

void applyMotors() {
  setMotor(AIN1, AIN2, PWMA, currentL, INVERT_LEFT);
  setMotor(BIN1, BIN2, PWMB, currentR, INVERT_RIGHT);
}

void stopNow() {
  targetL = targetR = currentL = currentR = 0;
  lastDrive = 'S';
  applyMotors();
}

// left/right are -1, 0 or 1; halves allow gentle curves
void drive(float left, float right) {
  targetL = left * speedLimit;
  targetR = right * speedLimit;
}

void handleCommand(char c) {
  // Speed commands: '0'-'9' and 'q' (full)
  if ((c >= '0' && c <= '9') || c == 'q') {
    int level = (c == 'q') ? 10 : c - '0';
    speedLimit = map(level, 0, 10, 60, MAX_PWM);
    if (lastDrive != 'S') handleCommand(lastDrive);   // apply immediately
    return;
  }

  switch (c) {
    case 'F': drive( 1,    1);   break;   // forward
    case 'B': drive(-1,   -1);   break;   // backward
    case 'L': drive(-1,    1);   break;   // spin left
    case 'R': drive( 1,   -1);   break;   // spin right
    case 'G': drive( 0.5,  1);   break;   // forward-left
    case 'I': drive( 1,    0.5); break;   // forward-right
    case 'H': drive(-0.5, -1);   break;   // back-left
    case 'J': drive(-1,   -0.5); break;   // back-right
    case 'S': stopNow();         return;
    default:  return;                     // ignore lights, horn, etc.
  }
  lastDrive = c;
}

int stepToward(int current, int target) {
  if (current < target) return min(current + RAMP_STEP, target);
  if (current > target) return max(current - RAMP_STEP, target);
  return current;
}

void setup() {
  pinMode(STBY, OUTPUT);
  digitalWrite(STBY, LOW);             // driver off during setup

  int pins[] = {PWMA, AIN1, AIN2, PWMB, BIN1, BIN2};
  for (int p : pins) {
    pinMode(p, OUTPUT);
    digitalWrite(p, LOW);
  }

  Serial.begin(115200);
  SerialBT.begin("SumoBot");           // name shown on your phone
  Serial.println("Ready. Pair with SumoBot.");
}

void loop() {
  // Failsafe: no phone connected = motors off
  if (!SerialBT.hasClient()) {
    stopNow();
    digitalWrite(STBY, LOW);
    delay(20);
    return;
  }
  digitalWrite(STBY, HIGH);

  while (SerialBT.available()) {
    handleCommand(SerialBT.read());
  }

  // Soft start: ramp instead of jumping, to reduce current spikes
  if (millis() - lastRamp >= RAMP_MS) {
    lastRamp = millis();
    currentL = stepToward(currentL, targetL);
    currentR = stepToward(currentR, targetR);
    applyMotors();
  }
}
