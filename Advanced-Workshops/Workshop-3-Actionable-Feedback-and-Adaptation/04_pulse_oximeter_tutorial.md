# Pulse Oximeter Tutorial: Heart Rate Alert

Following the [design process](02_setup.md#starting-the-design-process), we will make the wrist wearable blink an LED when the wearer's heart rate goes above a limit.
The board sits on the wrist band. The MAX30102 sits on the fingertip, connected by wires running from the wrist to the finger.

<!-- PLACEHOLDER: add pictures? -->

**How it works.** The MAX30102 shines infrared (IR) light into the fingertip and measures how much comes back.
With each heartbeat, extra blood enters the fingertip and absorbs more light so the reading dips slightly once per beat. Counting the dips gives the heart rate.

## Step 0: Mount the setup on the wearer

In 2B this setup ran on a table. Now move it onto the wrist wearable from 2A.

- **Board, LED and battery:** on the wrist band, LED facing up where the wearer can see it.

- **MAX30102:** on the pad of the fingertip, held with light, steady pressure. Too tight cuts off blood flow and flattens the signal. Too loose lets light leak in.

- **Wires:** run them along the back of the hand with enough slack for the finger and wrist to bend.

- **Check:** with your finger on the sensor, the IR level should be well above `FINGER_IR_MIN`.

<!-- PLACEHOLDER: mounting photo -->

## Step 1: Sense, look at the raw signal

Install the `DFRobot_MAX30102` library, upload `wrist_hr_alert` and rest your finger on the sensor with light, steady pressure.
The sensor takes 400 samples per second and averages them in groups of 8.

- The raw IR reading is around 100,000, but each heartbeat changes it by only a few hundred. Why is that hard to see on a plot?

- With no finger, the IR level falls below `FINGER_IR_MIN`. The sketch treats that as "no valid reading" and stays quiet.

## Step 2: Filter, smooth and average

`checkForBeat()` comes with the library. Before it looks for a beat, it removes the large steady level and smooths out fast noise.
Each time it finds a beat, the sketch times the gap since the last one (`delta`) and turns it into BPM.
One beat on its own is jumpy, so the sketch keeps the last 4 BPM values in the `rates` array and averages them into `averageBPM`.
This is a **moving average**, the same idea as the knee wearable.

- What happens to `averageBPM` if you change `RATE_SIZE` from 4 to 8? What do you gain and what do you lose?

- Why does the sketch wait until `readings` reaches `RATE_SIZE` before it shows a BPM?

- Watch `averageBPM` in the Serial Plotter, then move your finger. What does movement do to the reading?

## Step 3: Interpret, is the reading believable?

The sketch only uses a beat when it is believable. Two checks keep the heart rate honest:

- Beats that work out faster than 200 BPM (noise) or slower than 30 BPM (a missed beat) are left out of the average.

- When the finger is removed, the `rates` array is cleared so old beats don't mix with new ones.

The heart rate shown is the average of the last 4 believable beats.

- Count your pulse at your neck for 15 seconds and multiply by 4. How close is `averageBPM`?

## Step 4: Respond, blink the LED

When `averageBPM` is above `HR_LIMIT_BPM`, the LED blinks 4 times a second.

- To test it, lower the limit to just above your resting heart rate or do 30 seconds of jumping jacks and then measure.

- Should the LED also show "no finger" or "still settling"? How would you show that without confusing it with the alert?

## Step 5: Test

| Scenario | Expected | LED blinked? (Y/N) | Measured BPM | Notes |
|---|---|---|---|---|
| Resting, finger still | No blink (if resting HR is below the limit) | | | |
| After 30 s of jumping jacks | Blink (if HR is above the limit) | | | |
| Finger removed | No blink, BPM goes to 0 | | | |

---
Back: [Accelerometer Tutorial](03_accelerometer_tutorial.md) | [Back to top](#pulse-oximeter-tutorial-heart-rate-alert) | Next: [Thermistor Tutorial](05_thermistor_tutorial.md)
