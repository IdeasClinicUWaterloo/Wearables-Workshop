# Thermistor Tutorial: Skin Temperature Alert

Following the [design process](02_setup.md#starting-the-design-process), we will make the wrist wearable turn on an LED when the wearer's skin temperature goes above a limit.

**How it works.** A thermistor is a resistor whose resistance drops as it warms up.
It sits in a voltage divider with a fixed 10 kΩ resistor, so the voltage on A0 rises as the skin gets warmer.
The sketch turns that voltage back into a resistance, then uses the thermistor's beta equation to get degrees Celsius.

## Step 0: Mount the setup on the wearer

In 2B this setup ran on a table. Now move it onto the wrist wearable from 2A.

- **Thermistor:** against the skin on the underside of the wrist, held flat so it touches skin and not air.

- **LED:** on the band where the wearer can see it.

- **Wires:** secure them so the thermistor doesn't lift off the skin when the wrist bends.

<!-- PLACEHOLDER: mounting photo -->

## Step 1: Sense, read the temperature

Upload `wrist_temp_alert`, open the Serial Plotter at 115200 baud and watch `temp`.

- How long does the reading take to settle after you put the band on?

- Hold the thermistor between your fingers. How quickly does it change?

## Step 2: Filter, smooth the temperature

The sketch uses an **exponential moving average**: each new reading counts for 20% (`ALPHA = 0.2`) and the previous smoothed value for the other 80%.

- Try `ALPHA = 0.05` and then `ALPHA = 0.8`. Which follows real changes faster? Which is steadier?

## Step 3: Interpret, too warm?

The LED turns on above `TEMP_LIMIT_C` and turns off only once the temperature drops 0.5 °C below it.
This **hysteresis** stops the LED flickering near the limit.

- Use your 2B baseline readings to choose the limit.

- The sketch ignores readings at the very ends of the range, which usually mean a loose wire. Why is that better than showing a temperature?

## Step 4: Respond, turn on the LED

While the smoothed temperature is above the limit, the LED on D6 stays on.

- Is a steady LED the clearest way to show this? Would a blinking LED or a buzzer work better?

## Step 5: Test

| Scenario | Expected | LED on? (Y/N) | Temp (°C) | Notes |
|---|---|---|---|---|
| Band on, resting | LED off (if skin temperature is below the limit) | | | |
| Thermistor held in a closed hand for 1 min | LED on (if it rises above the limit) | | | |
| Thermistor uncovered after warming | LED off once it drops 0.5 °C below the limit | | | |
| Thermistor wire disconnected | LED off and an "out of range" message | | | |

---
Back: [Pulse Oximeter Tutorial](04_pulse_oximeter_tutorial.md) | [Back to top](#thermistor-tutorial-skin-temperature-alert) | Next: [Overview](README.md)
