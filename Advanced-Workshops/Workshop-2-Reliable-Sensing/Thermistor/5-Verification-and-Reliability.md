# Verification and Reliability 
In this section, you will ensure that the sensor reliably gives data and determine how these issues can be detected.

## Factors/questions to Consider
- Would the change/failure be obvious or difficult to detect? 
- What checks could be performed before putting on the wearable?
- What are some causes for the changes/failures?
- Does the reading fail in a predictable way when the sensor changes/fails? 
- How might you improve the design in the future to make failures easier to identify?
- Can the user tell whether the thermistor is measuring skin temperature or surrounding air?
- Disconnect power from the Arduino before changing any electrical connections

## Experiment
Go to the fourth page of the Experiment spreadsheet and fill in that table. With different states of the sensor (e.g. disconnected, moved, loosened, etc.), determine if there are consistent readings and/or if there is a way for the user to detect this state. A disconnected sensor may still produce a plausible reading, making the failure difficult to detect from the data alone.

Compare the readings under each condition to the baseline measurements collected earlier. Consider whether the changes indicate a potential problem with the wearable.

[← Back to Universal Implementation](4-Universal-Implementation.md) | [↑ Top: Verification and Reliability](5-Verification-and-Reliability.md) | [Back to: Thermistor Overview →](1-README.md)
