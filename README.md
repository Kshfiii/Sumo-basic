# Sumo-basic
<img width="1000" height="350" alt="sumoobanner" src="https://github.com/user-attachments/assets/b51e80f5-327e-424f-86c9-24a28b7b6eb8" />

A basic Bluetooth controlled sumo bot made with esp32 and tb6612fng motor driver. It uses 4 JGB37-550 high torque motors to give the robot a lot of power so it can push other robots. 


## About

### Why I made this
Recently, I've been getting into a bunch of cabs to go around the city. While I haven't been in an unfortunate situation, I dont feel pariticularly comfortable given the amount of incidents that surface every other day about a women being harrassed or threatened. I went looking online for something to find a panic button, but I was shocked to see that there were no good options, especially none that I could easily access in case of danger. Since I knew hardware, I decided to make my own panic button, one that could be easily accessed and discreet enough to not escalate the situation. Saathi means companion in my native language, and since the device is meant to be there when no one else is, its a saathi :)

### The Device

Saathi is a bluetooth device that is meant to connect to your phone and send alerts when it is triggered. It has a small footprint, fitting inside a 5 cm<sup>3</sup>  cylindrical body. Saathi uses Bluetooth low energy (BLE) to sustain its battery for a long time, it remains in sleep mode until its triggered by the user, which makes it active and send a signal to the phone, further processing will be done by an application which is under development. The correct functioning of this device will entail that it sucessfully connects to bluetooth and can send a signal to the phone. 

<img width="500" alt="image" src="https://github.com/user-attachments/assets/ac113bf5-22c7-46e9-a2ab-8c40e8473ce6" />
<img width="500" alt="image" src="https://github.com/user-attachments/assets/0e2bfbb6-0d5d-4d36-9bb6-1a8dd0521958" />


### Schematics
<img width="2318" height="1600" alt="image" src="https://github.com/user-attachments/assets/c4d4f2e5-ae86-4cad-bd42-5881a1c16eb6" />


### PCB
<img width="1842" height="1698" alt="image" src="https://github.com/user-attachments/assets/6f96fcb5-b7c0-49e1-9bec-3e9a9317950b" />
<img width="1160" height="1080" alt="image" src="https://github.com/user-attachments/assets/32b6f315-ebc7-49aa-a64b-60deaba670a7" />
<img width="1692" height="1100" alt="image" src="https://github.com/user-attachments/assets/ff70846f-26b9-4105-bbf0-f7f3ba70e86e" />



## Assembly & Building
Go to [Onshape](https://cad.onshape.com/documents/3ed929cf9cbcf46e88d5e745/w/609828519f00cfb250d6e114/e/1c60142cb06eb5b2f8251b0b) To veiw the Assembly of the robot. 

the Brakcets, chasis are in the 'to print' part studio. For this project I'll be drilling some FR4 Boards as the chasis as they are stronger and strength is need in robot sumo wars


## Components 
### This robot uses:

- JGB37-550 Motors - high torque motors that give the robot more power to pus opponents
- ESP32 wroom dev board - This is the brain of the robot, bluetooth is used to control the robot. 
- Custom Wheels -  a 3d printed rim and silicon rubber to improve performance of robot
- 3.7V 70mAh Li-ion Rechargeable Battery - Power the device
- 16-pin USB connector - It's used to communicate with esp32 to upload code and easily charge the device
- CP2102N-QFN24 UART bridge - The module can't communicate with the usb connector directly, so this acts like a bridge and helps upload code
- TP4056, FS8205A, DW01A - charging and protecting the battery from overcharging
- AP2112K-3.3 - Steps the battery voltage down to 3.3v to safely supply to Esp32

<img width="748" alt="image" src="https://github.com/user-attachments/assets/93550294-6e83-431a-afc4-65eaa4ab7b32" />






## Bill Of Materials

| Component | Quantity | Est. Cost (USD) | Purchase Links | 
| :--- | :---: | :--- | :--- | 
| **Wroom ESP32**| 1 | $3.89 |[Link](https://digilog.pk/products/esp32-nodemcu)| 
| **TB6612FNG Motor Driver**| 1 | $2.03 |[Link](https://digilog.pk/products/tb6612fng-motor-driver-module-for-arduino-in-pakistan)| 
| **MP2307 Buck convertor**| 2 | $0.96 |[Link](https://digilog.pk/products/mini-360-dc-to-dc-step-down-buck-converter-module-in-pakistan)| 
| **JGB37-550 Motor**| 4 | $30.43 |[Link](https://electrobes.com/product/jgb37-550-dc-12v-160rpm-high-torque-metal-gear-dc-motor/)| 
| **PLA Filament**| 1 | $16.55 |[Link](https://electrobes.com/product/exyz-pla-1-75mm-3d-printer-filament-1kg-roll/)| 
| **Liquid Silicone Rubber**| 1 | $16.30 |[Link](https://karachistationers.com/products/leader-rtv-2-liquid-silicone-rubber-for-mold-making-1kg-base-20g-hardener-high-detail-tear-resistant-liquid-silicone-gel-for-resin-candle-soap-plaster-moulds?srsltid=AY6E962WvmjZNOPK-vhmc_xOw4Dc9H2rSjISftRuhqsdXPhOmwUmV9uT)| 
| **FR4 Sheet for Chassis**| 1 | $3.98 |[Link](https://electrobes.com/product/12-x-12-copper-clad-fr4-fiber-glass-pcb-board/)| 
| **Standoff** | 2 | $0.25 |[Link](https://epro.pk/product/brass-standoff-spacer-screw-long-pillars-nut/)| 
| **PCB + Shipping**| 1 | $5.00 + 33.00 |[Link](https://jlcpcb.com/)| 
| **18650 Cells**| 3 | $3.48 |[Link](https://digilog.pk/products/18650-2200mah-3_7v)| 
| **Total Build Cost:** |  | **~$115** |

