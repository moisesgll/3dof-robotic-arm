# Potentiometer-Controlled 3-DOF Robotic Arm

## Overview

This project implements a three-degree-of-freedom robotic arm controlled through three analog potentiometers.

An Arduino microcontroller reads the potentiometer positions and converts their analog values into angular commands for three servo motors.

Each potentiometer independently controls the position of its corresponding servo motor, allowing manual adjustment of the robotic arm's joints.

## Features

- Three-degree-of-freedom control.
- Independent potentiometer control for each servo motor.
- Analog input acquisition using `analogRead()`.
- Linear mapping of analog values to servo angles.
- Real-time manual position adjustment.
- Arduino-based embedded control.

## System Architecture

The control system follows three main stages:

1. **Analog Input Acquisition:** Three potentiometers provide analog signals to the Arduino through pins A0, A1, and A2.
2. **Signal Mapping:** The analog readings, ranging from 0 to 1023, are mapped to angular commands between 0° and 180°.
3. **Servo Position Control:** Three servo motors receive their corresponding angular commands through the Arduino Servo library.

## Hardware Components

| Component | Quantity |
|---|---:|
| Arduino board | 1 |
| Servo motors | 3 |
| Potentiometers | 3 |
| Robotic arm structure | 1 |

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Potentiometer 1 | A0 |
| Potentiometer 2 | A1 |
| Potentiometer 3 | A2 |
| Servo Motor 1 | D9 |
| Servo Motor 2 | D10 |
| Servo Motor 3 | D11 |

## Control Logic

Each potentiometer controls one servo motor independently.

The analog input values are converted into angular positions using the Arduino `map()` function.

| Analog Input | Servo Position |
|---|---|
| 0 | 0° |
| 512 (approximately) | 90° |
| 1023 | 180° |

The program continuously reads the potentiometers, updates the servo positions, and introduces a 15 ms delay between control cycles.

## Software and Libraries

- Arduino IDE
- Arduino C/C++
- Servo Library
- Analog Input Acquisition
- PWM Servo Control

## Project Structure

```text
3dof-robotic-arm/
│
├── README.md
│
└── src/
    └── robotic_arm.ino
```

## Execution

1. Connect the three potentiometers to analog pins A0, A1, and A2.
2. Connect the servo signal wires to digital pins 9, 10, and 11.
3. Install the Arduino Servo library.
4. Upload `robotic_arm.ino` to the Arduino board.
5. Rotate each potentiometer to control its corresponding servo motor.

Ensure that the servo motors receive an adequate power supply and that the Arduino and servo power supply share a common ground.

## Author

**Moisés Gallardo**

Computer Engineering in Electronics | Universidad Mayor

---

*Academic robotics project focused on manual joint control and embedded systems.*
