# Pulse Oximeter 
The MAX30102 is an integrated pulse oximetry and heart-rate monitor module. It comes with red and infrared LEDs which get shined through your body (usually your finger tip) and measures how much light gets absorbed. It can be used in wearables to monitor heart rate and a common use are smartwatches. 

## Code and Wiring Diagram 
Download the base code from [here](Pulse_Oximeter_Code.ino) and wire the pulse oximeter to the Arduino following the diagram below. The code measures heart rate in beats per minute. 

![Pulse Oximeter Wiring Diagram](Pulse_Oximeter_Wiring_Diagram.png)

You can download the Experiment Spreadsheet [here](https://github.com/IdeasClinicUWaterloo/Wearables-Workshop/raw/refs/heads/main/Advanced-Workshops/Workshop-2-Reliable-Sensing/Advanced%20Wearables%20Workshop%20Night%202%20Experiments.xlsx). You can open the Serial Monitor (`Ctrl + Shift + M`) to read the values and input them in the corresponding table. 

To measure your heart rate, place your index finger on the red light on the sensor. The readings will take a few moments to appear and display useful readings. 


## Table of Contents 
0. [General Workshop Overview](../README.md)
1. [Sensor Overview](README.md)
2. [Sensor Mounting](Sensor-Mounting.md)
3. [Sensor Readings](Sensor-Readings.md)
4. [Universal Implementation](Universal-Implementation.md)
5. [Verification and Reliability](Verification-and-Reliability.md)
