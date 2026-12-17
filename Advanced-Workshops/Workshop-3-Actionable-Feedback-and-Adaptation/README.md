# Workshop 2C: Sense, Interpret & Respond

This workshop is the third in the IDEAs Clinic's series of advanced wearables workshops.
In 2A you built the wearable. In 2B you wired one sensor and got reliable readings with the setup on a table.
In 2C you mount that setup on the wearer and turn its readings into a **decision** and an **action**: the wearable notices something about its user and responds.

There are three tutorials, one for each sensor from 2B:

- **[Accelerometer (knee wearable)](03_accelerometer_tutorial.md):** an accelerometer that buzzes when you have been sitting too long.

- **[Pulse oximeter (wrist and finger wearable)](04_pulse_oximeter_tutorial.md):** a pulse oximeter that blinks an LED when your heart rate goes above a limit.

- **[Thermistor (wrist wearable)](05_thermistor_tutorial.md):** a temperature sensor that turns on an LED when your skin temperature goes above a limit.

> **Which tutorial should I do?** Go to the tutorial for the sensor you wired and tested in 2B and add feedback to it.
> If you used the accelerometer in 2B, do the accelerometer tutorial. The same goes for the pulse oximeter and the thermistor.
> If you are only coming to 2C, choose the same way as in 2B. The thermistor suits beginners, the accelerometer suits beginner and intermediate participants and the pulse oximeter suits advanced participants.

# Prerequisites

If you attended 2A and 2B, bring:

- Your wearable from 2A (knee for the accelerometer, wrist for the pulse oximeter or thermistor)

- The sensor you wired and tested on a table in 2B, with your baseline readings

If you are only coming to 2C:

- You will be given a ready made wearable and the raw parts for your tutorial. You wire the board yourself using the wiring tables in [Setup](02_setup.md)

- Wherever this manual asks for your 2B readings, use the default values marked `DEFAULT` in the code

- Read [What 2B covers and what 2C covers](#what-2b-covers-and-what-2c-covers) below to see what the earlier nights covered

Everyone should be able to:

- Upload a sketch to an Arduino compatible board

- Open the Serial Monitor and Serial Plotter in the Arduino IDE

# What 2B covers and what 2C covers

2B gets the sensors giving reliable readings with the setup on a table.
2C mounts that setup on the wearer and turns the readings into a decision and an action.

| Topic | Covered in |
|---|---|
| Wiring the sensors to the board and testing them | 2B |
| Baseline readings for sitting, standing and walking | 2B (2C uses them) |
| Reliable readings across different users | 2B |
| Detecting a disconnected or moved sensor | 2B |
| Mounting the setup on the wearer: securing the board, outputs and battery, routing wires | 2C |
| Converting raw readings into meaning (thigh angle, heart rate, temperature) | 2C |
| Filtering noisy signals | 2C |
| Thresholds, timers and avoiding false triggers | 2C |
| Outputs: buzzer and LEDs | 2C |
| Running on battery power | 2C |
| Testing the full loop from sensing to response | 2C |

# Objectives

This workshop gives you the skills to turn a wearable's sensor readings into something useful for the person wearing it.
By the end, you should be able to:

- Convert raw sensor numbers into something meaningful (an angle, a heart rate or a temperature)

- Explain why signals are noisy, and use a simple filter to clean them up

- Choose a threshold from measured data, not from a guess

- Choose an output (buzzer, LED, vibration motor or OLED display) that suits the user and the setting

- Power a wearable from a battery and estimate how long it will last

- Test the full system and adjust it based on what you find

# Materials

Everyone needs:

- Arduino UNO R4 Minima (1)

- Jumper wires

- USB cable (1)

- 9 V battery and snap connector (1)

Then add the parts for your sensor:

| Accelerometer | Pulse oximeter | Thermistor |
|---|---|---|
| ADXL335 accelerometer | MAX30102 pulse oximeter | 10 kΩ NTC thermistor and 10 kΩ resistor |
| Active 5 V buzzer | LED and 220 Ω resistor | LED and 220 Ω resistor |
| Knee wearable from 2A | Wrist wearable from 2A | Wrist wearable from 2A |

# Table of Contents

1. [Questions to Initially Ask](01_questions_to_ask.md)

2. [Setup](02_setup.md)

3. [Accelerometer Tutorial: Knee Wearable](03_accelerometer_tutorial.md)

4. [Pulse Oximeter Tutorial: Heart Rate Alert](04_pulse_oximeter_tutorial.md)

5. [Thermistor Tutorial: Skin Temperature Alert](05_thermistor_tutorial.md)

---
[Back to top](#workshop-2c-sense-interpret--respond) | Next: [Questions to Initially Ask](01_questions_to_ask.md)
