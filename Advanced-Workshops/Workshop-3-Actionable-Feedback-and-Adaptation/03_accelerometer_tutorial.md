# Accelerometer Tutorial: Knee Wearable

Following the [design process](02_setup.md#starting-the-design-process), we will make the knee wearable buzz when its wearer has been sitting for too long.

**How it works.** The accelerometer sits flat on top of the thigh, just above the knee.
When standing, the thigh is vertical so gravity runs along the board. When sitting, the thigh is horizontal so gravity points straight through the board.
The angle between gravity and the board (the **tilt**) tells you which: about 90° standing and about 0° sitting.

## Step 0: Mount the setup on the wearer

In 2B this setup ran on a table. Now move it onto the knee wearable from 2A.

- **Accelerometer:** flat on top of the thigh just above the knee, chip facing away from the leg. It must not shift or rotate when the knee bends.

- **Board, buzzer and battery:** on the band, where they don't press into the leg. Put the buzzer where the wearer can hear it.

- **Wires:** leave enough slack that bending the knee doesn't pull on them and secure both ends.

- **Check:** open the Serial Plotter. The tilt should be about 90° standing and about 0° sitting. If your 2B baselines were taken on a table, take them again now on the body.

<!-- PLACEHOLDER: mounting photo -->

## Step 1: Sense, read the accelerometer

Upload `knee_sedentary_alert`, open the Serial Plotter at 115200 baud and watch `tilt` while you sit and stand.
The ADXL335 gives a voltage on each axis. The sketch turns each one into g (units of gravity) using `restVoltage` (1.641 V at 0 g) and `sensitivity` (0.33 V per g), the same as the 2B starter code.

- Which axis carries gravity when you stand? When you sit?

- What is the tilt when you are standing and when sitting?

## Step 2: Filter, smooth the tilt

Compare `tilt` (raw) with `smoothed` while you walk or jiggle your leg.
The sketch uses a **moving average**: it keeps the last 10 readings (half a second) and outputs their mean.

- What happens to the smoothed line if you change the window from 10 to 40? What do you gain and what do you lose?

## Step 3: Interpret, sitting or standing?

The sketch counts you as seated below `SIT_ENTER_DEG` and standing again above `SIT_EXIT_DEG`.
The gap between the two is **hysteresis**: it stops the state flickering when the tilt sits right at the line.

- Set both values from your **2B sitting and standing baselines**.

- Try making both values the same. What does the `seated` line do?

## Step 4: Interpret, how long?

A timer starts when you sit. Standing up only resets it once you have stood for `STAND_RESET_MS` (3 s), so shifting in your seat doesn't reset it.

- For the workshop, `SIT_LIMIT_MS` is set to 30 seconds so you can test it without a long wait. You can change it to any short time that suits your testing. What would you set it to for real use, and why?

## Step 5: Respond, buzz

When the timer passes the limit, the buzzer beeps (200 ms every second) until you stand for 3 seconds.

- Is the pattern noticeable? Is it annoying? Would a vibration motor suit some users better?

## Step 6: Test

Run each scenario and record what happened.

| Scenario | Expected | Buzzed? (Y/N) | Notes |
|---|---|---|---|
| Sit for 40 s | Buzz at ~30 s | | |
| Sit 20 s, stand 1 s, sit 15 s | Buzz (short stand doesn't reset) | | |
| Sit 20 s, stand 5 s, sit 20 s | No buzz (timer reset) | | |
| Buzzing, then stand up | Stops after ~3 s | | |
| Walk around for 1 min | No buzz | | |

---
Back: [Setup](02_setup.md) | [Back to top](#accelerometer-tutorial-knee-wearable) | Next: [Pulse Oximeter Tutorial](04_pulse_oximeter_tutorial.md)
