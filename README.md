# Arduino PPG Heart Rate Monitor

An educational biomedical engineering project focused on designing and implementing an optical heart rate monitoring system using photoplethysmography (PPG) and Arduino.

## Project objective

The aim is to acquire a PPG signal, process it, detect individual pulse beats, and estimate heart rate in beats per minute (BPM). The project will also explore signal visualization, measurement quality, and validation against a reference device.

## Hardware components

| Component | Quantity | Purpose |
| --- | ---: | --- |
| Arduino Uno R3 | 1 | Microcontroller and data acquisition |
| DFRobot Gravity SEN0203 heart rate sensor | 1 | Optical PPG signal acquisition |
| Gravity 3-pin sensor cable | 1 | Sensor connection |
| Sensor fastening strap | 1 | Stabilizing the sensor against the skin |
| USB Type-A to Type-B cable | 1 | Power and serial communication |
| Solderless breadboard | 1 | Circuit prototyping |
| Male-to-male jumper wires | As needed | Circuit connections |

### Hardware for future expansion

| Component | Purpose |
| --- | --- |
| 1.3-inch OLED display, 128 × 64, I2C (SH1106) | Displaying heart rate and signal information |
| Male-to-female and female-to-female jumper wires | Connecting additional modules |
| Arduino Multi-Function Shield | Optional display and user input |

## Software and tools

- Arduino IDE
- C/C++ for microcontroller programming
- Arduino Serial Plotter for initial signal visualization
- Python for further signal analysis and visualization (planned)

## Development roadmap

- [x] Select and obtain the main hardware components.
- [x] Install Arduino IDE.
- [ ] Test the Arduino Uno R3.
- [ ] Connect and configure the PPG sensor.
- [ ] Acquire and visualize the analog PPG signal.
- [ ] Investigate signal filtering and noise reduction.
- [ ] Implement pulse detection and heart rate estimation.
- [ ] Integrate the OLED display.
- [ ] Develop a Python-based monitoring and data logging application.
- [ ] Compare measurements with a reference device and evaluate accuracy.
- [ ] Document the final prototype and results.

## Current status

Hardware preparation. Circuit assembly, programming, and measurements have not yet been completed.

## Intended use

This project is intended for educational and experimental purposes. It is not a validated medical device and must not be used for clinical diagnosis or medical decisions.
