# Sumo-basic
<img width="1000" height="350" alt="sumoobanner" src="https://github.com/user-attachments/assets/b51e80f5-327e-424f-86c9-24a28b7b6eb8" />

A basic Bluetooth controlled sumo bot made with esp32 and tb6612fng motor driver. It uses 4 JGB37-550 high torque motors to give the robot a lot of power so it can push other robots. 


## About

### Why I made this
This robot is a starter to help me get comfortable with building sumo robots. This is also going to be competeting in a local competition soon and so it needs to be powerful enough to have a good chance at winning. The competition is a relatively small one so this will do. 

## Robot specifications
The robot fits in 200mm x 300mm area with it height going upto 70mm. It consists of 4 custom wheels, made of 3d printed rims and silicon rubber moulded around it. This is to make sure that the robot has good contact with the ground to give it a good grip and reduce skid. It uses JGB37-550 DC Motors which have high torque so that the robot can push its oppenents off the arena. The chasis is going to be made with a FR4 Board to provide it with strength, this is necessary for the robot to not break in the arena. Alternatively, a 3d printed Chasis can also be used if drilling an FR4 sheet is not an option. 

## Assembly & Building
Go to Onshape To veiw the Assembly of the robot.
<img width="2122" height="1202" alt="image" src="https://github.com/user-attachments/assets/1f9ef05f-2a7e-4ffc-8efd-6a6e61cf7c5b" />
the Brakcets, wheel rims, moulds and chasis are in the 'to print' part studio. For the wheels specifically, print the rims and the moulds of the desired wheel diameter and width. Put the rim inside the mould and pour some liquid silicon into the mould. Let the silicon set and stick to the rim. do this for all four wheels. Screw on the motors to the chasis using the brackets as shown below. Once thats done, screw on standoffs and attach the second layer of chassis through it. Solder and place the pcb on top of the second layer along with the cell holder. Screw in the motor wires into the motor terminals of the pcb and join the batteries to the PCB. Upload the code to the esp32 and download an RC Car controller app from the playstore. Connect the sumo car to your phone via bluetooth to control it. It should move when the buttons are pressed on the app. If you need to connect extra sensors, you can use the two connector pin sockets which connect to the esp's GPIO pins. I will not be using that optionality for this project.


## PCB 
<img width="1844" height="1704" alt="image" src="https://github.com/user-attachments/assets/dd328323-b679-4a99-a443-2f6adab25f1e" />
<img width="1844" height="1704" alt="image" src="https://github.com/user-attachments/assets/a122fda0-2528-44d2-a115-de8f1adc7334" />

## Schematics
<img width="2346" height="1640" alt="image" src="https://github.com/user-attachments/assets/d887b606-a320-45ec-9e19-5537f598896a" />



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
| **18650 Cell holder**| 1 | $0.25 |[Link](https://digilog.pk/products/2x-18650-cell-holder-in-pakistan?srsltid=AY6E9620rGEKG3yrfU-2rZki26HbRR6rrcjX-cEqaMDcoB4GV9UCl-f3)| 
| **Total Build Cost:** |  | **~$120** |

