# Setup

# Starting the design process

All three tutorials follow these steps:

```mermaid
flowchart LR
    A["Sense<br>read sensor"] --> B["Filter<br>clean signal"] --> C["Interpret<br>decide yes/no"] --> D["Respond<br>buzz / blink"] --> E["Test<br>try scenarios"] --> F["Adjust<br>tune values"]
    F -- "change the filter, thresholds or timers, then test again" --> B
```

As in 2A, expect to go around the Test → Adjust loop several times before the wearable behaves reliably.

# Your board

Use one Arduino UNO R4 Minima and wire only the rows for your sensor.
The accelerometer uses the knee table. The pulse oximeter and the thermistor each use their own rows of the wrist table.

# Software

- Arduino IDE

- Board: **Arduino UNO R4 Minima** (install **Arduino UNO R4 Boards** in Boards Manager)

- Library Manager: install **DFRobot_MAX30102**

- Library Manager: install **Adafruit SSD1306** and **Adafruit GFX Library** (for the OLED display)

<!-- PLACEHOLDER: link to a page that shows how to install the libraries. 2B does not cover this yet. -->

# Download the code

All of the workshop code comes in one download.

1. **[Click here to download the workshop files](https://github.com/IdeasClinicUWaterloo/Wearables-Workshop/archive/refs/heads/main.zip)** (a `.zip` file).

2. Unzip it:

    - **Windows:** right-click the downloaded file, select **Extract All...**, then **Extract**.

    - **macOS:** double-click the downloaded file.

3. In the unzipped `Wearables-Workshop-main` folder, open `Advanced-Workshops/Workshop-3-Actionable-Feedback-and-Adaptation/code`.

4. Open the folder for your sketch and double-click the `.ino` file inside. See the [code folder](code/) for which sketch goes with which tutorial.

> **Important:** always open the code from the **unzipped** folder. The Arduino IDE cannot correctly open sketches that are still inside a `.zip` file.

# Wiring: Accelerometer (Knee)

| From | To (R4 pin) |
|---|---|
| ADXL335 Vin | 5V |
| ADXL335 GND | GND |
| ADXL335 Xout | A0 |
| ADXL335 Yout | A1 |
| ADXL335 Zout | A2 |
| ADXL335 3Vo | AREF (3.3 V reference for the analog readings) |
| Buzzer +ve (long leg / red) | D8 |
| Buzzer −ve | GND |

<!-- PLACEHOLDER: wiring diagram -->

# Wiring: Pulse Oximeter and Thermistor (Wrist)

| From | To (R4 pin) |
|---|---|
| MAX30102 VIN | 3V3 |
| MAX30102 GND | GND |
| MAX30102 SDA | A4 |
| MAX30102 SCL | A5 |
| MAX30102 INT | Not used |
| D7 (pulse oximeter LED) | 220 Ω resistor → LED long leg (+) |
| LED short leg (−) | GND |
| Thermistor, first leg | 5V |
| Thermistor, second leg | A0 |
| 10 kΩ resistor | A0 to GND |
| D6 (thermistor LED) | 220 Ω resistor → LED long leg (+) |
| LED short leg (−) | GND |

<!-- PLACEHOLDER: wiring diagram -->

# Pick your tutorial

- [Accelerometer Tutorial: Knee Wearable](03_accelerometer_tutorial.md)

- [Pulse Oximeter Tutorial: Heart Rate Alert](04_pulse_oximeter_tutorial.md)

- [Thermistor Tutorial: Skin Temperature Alert](05_thermistor_tutorial.md)

---
Back: [Questions to Initially Ask](01_questions_to_ask.md) | [Back to top](#setup) | Next: [Accelerometer Tutorial](03_accelerometer_tutorial.md)
