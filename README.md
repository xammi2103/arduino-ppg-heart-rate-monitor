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

## Software and tools

- Arduino IDE
- C/C++ for microcontroller programming
- Arduino Serial Plotter for initial signal visualization
- Python for further signal analysis and visualization (planned)

### Planned Hardware Expansion

- 1.3-inch OLED display, 128 × 64, I2C (SH1106)
- Solderless breadboard
- Additional jumper wires

## Hardware Configuration – V1

![V1 Wiring Diagram](hardware/circuit_v1_tinkercad.png)

[View the electrical schematic (PDF)](hardware/circuit_v1.pdf)

The wiring diagram was created using Tinkercad Circuits. The SEN0203 sensor is symbolically represented by a pin header due to component availability.

### Pin Configuration

| Sensor Pin | Arduino Pin | Wire Color |
| --- | --- | --- |
| GND | GND | Black |
| VCC | 5V | Red |
| Signal | A0 | Green |


## Intended use

This project is intended for educational and experimental purposes. It is not a validated medical device and must not be used for clinical diagnosis or medical decisions.
