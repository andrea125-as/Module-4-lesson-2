# Module-4-lesson-2

# Two-Sensor Line-Following Robot Logic

## Project Description
This project uses an Arduino Uno and two Wokwi photoresistor sensors to simulate the left and right sensor logic of a line-following robot. Three LEDs indicate whether the robot should steer left, move forward, steer right, or search/stop.

## Objectives
- Read analog values from two photoresistor sensors.
- Understand left and right sensor detection.
- Use a darkness threshold to identify a line.
- Simulate robot steering decisions using LED indicators.

## Components
1. Arduino Uno
2. Two Wokwi photoresistor sensors
3. Three LEDs
4. Three 220Ω resistors
5. Jumper wires

## Circuit Connections

| Component | Arduino Connection |
|---|---|
| Left sensor VCC | 5V |
| Left sensor GND | GND |
| Left sensor AO | A0 |
| Right sensor VCC | 5V |
| Right sensor GND | GND |
| Right sensor AO | A1 |
| Left LED anode | 220Ω resistor → D8 |
| Forward LED anode | 220Ω resistor → D9 |
| Right LED anode | 220Ω resistor → D10 |
| All LED cathodes | GND |

## How It Works
1. The left photoresistor sends an analog reading to A0.
2. The right photoresistor sends an analog reading to A1.
3. The Arduino compares both readings with the darkness threshold.
4. If only the left sensor detects the line, the left LED activates.
5. If only the right sensor detects the line, the right LED activates.
6. If both sensors detect the line, the forward LED activates.
7. If neither sensor detects the line, the robot enters SEARCH / STOP mode.

## Modification Challenge
The default DARK_THRESHOLD is 500.

Change the threshold to observe how it affects line detection.

Higher thresholds require darker sensor readings before the sensors detect the line.

## Expected Test Observations
- Both sensors produce analog readings.
- Left-only condition produces STEER LEFT.
- Right-only condition produces STEER RIGHT.
- Both sensors detecting the line produces FORWARD.
- Neither sensor detecting the line produces SEARCH / STOP.

## Files Included
- diagram.json - Wokwi circuit layout
- sketch.ino - Arduino program
- app.py - Streamlit simulation
- README.md - Project documentation

## How to Run the Streamlit App
1. Install Streamlit using `pip install streamlit`.
2. Open the project folder.
3. Run `streamlit run app.py`.

## Troubleshooting
- Use two Wokwi Photoresistor components.
- Adjust the light/lux value of each photoresistor in Wokwi.
- Higher analog readings represent darker conditions in this setup.
- Change DARK_THRESHOLD if the sensor response is too sensitive.
- Check the A0 and A1 connections.
- Verify LED polarity and resistor connections.
- Make sure all GND connections are common.

**Note:** The Streamlit app is a visual simulation only. The Arduino sketch runs the sensor and LED logic in Wokwi.
