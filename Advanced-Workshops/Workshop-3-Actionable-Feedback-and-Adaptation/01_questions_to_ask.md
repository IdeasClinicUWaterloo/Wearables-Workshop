# Questions to Initially Ask

Answer these before you write any code. They apply to all three tutorials.

# What decision is my wearable making?

A wearable that only collects data is a logger. One that responds has to make a decision, for example, "has this person been sitting too long?"
Write the decision as a yes/no question before you write any code. If you can't, the design isn't ready.

# What does the raw number represent?

Sensors give raw counts, not answers.
An accelerometer reports how gravity and motion push on each axis.
A pulse oximeter reports how much light comes back from the finger.
A thermistor changes its resistance with temperature, which the board reads as a voltage.
You have to convert these into the quantity you care about, such as the angle of the thigh, beats per minute or degrees Celsius.

# Is my signal noisy? Do I need a filter?

Every real signal has noise, such as:

- Small vibrations

- The wearer moving

- Light leaking in

- Electrical interference

Look at the raw signal in the Serial Plotter first. If the noise is large enough to cross your threshold by itself, you need a filter.

- **Moving average:** averages the last few readings. Simple, and good for slow signals like posture.

- **Band-pass filter:** keeps only a range of frequencies. Good for a heartbeat, which repeats roughly once a second, buried among slow drift and fast noise.

# What threshold, and how did I choose it?

A threshold is the line between "yes" and "no". Use your 2B baseline readings to choose it.
Put it between the readings for the two states, where both are clearly on one side.
If the 2B ranges overlap, a single threshold will make mistakes.

# How long must the condition last?

Reacting to a single reading makes the wearable jumpy. Shifting in your seat shouldn't reset a sitting timer and one bad sample shouldn't trigger an alarm.
Decide how long a condition must hold before the wearable acts, and how long it must stop before the wearable resets.

# What happens with a bad reading?

Sometimes there's nothing valid to read, for example no finger on the pulse oximeter.
The wearable should notice this and stay quiet instead of acting on garbage.

# How should the wearable respond?

Decision table for choosing an output:

| Output | Appropriate use case |
|---|---|
| Active buzzer | Gets the user's attention right away<br>Fine where noise is acceptable |
| Passive buzzer | Different tones for different messages<br>Needs `tone()` to drive it |
| LED | Status the user can glance at<br>Silent<br>Easy to miss if out of sight |
| Vibration motor | Private and discreet<br>Felt rather than heard<br>Needs a transistor and diode to drive it |
| OLED display | Shows numbers and short messages like the BPM or time spent sitting<br>Can show more than one reading at a time<br>Needs a library (for example Adafruit SSD1306) and connects over I2C |
| Other | Several outputs together or escalating (vibration first, then sound) if ignored |

# How is it powered, and for how long?

During development, power the board from your laptop over USB.
On the body it needs a battery and the battery adds size and weight to the wearable, so plan space for it on the band.

# Who is it for?

As in 2A, think about who will wear it.
A buzzer in a library, an LED under a sleeve or an alarm that goes off too often will all lead people to take the wearable off.

---
Back: [Overview](README.md) | [Back to top](#questions-to-initially-ask) | Next: [Setup](02_setup.md)
