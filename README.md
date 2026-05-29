# Motor Control with PWM & Obstacle Detection

This repository contains the simulation and documentation for **Task 2**, which implements a hardware-based Pulse Width Modulation (PWM) speed control and an automatic emergency obstacle-stop mechanism using an Arduino Uno and an HC-SR04 Ultrasonic Sensor.

## 🚀 Project Overview
Since physical components were unavailable, the complete project has been successfully simulated on the **Wokwi** platform. 

To precisely mirror a DC Motor's speed transitions and stop states without complex driver IC models in the simulator, a **High-Brightness LED** was utilized on a hardware PWM pin. The LED's brightness dynamic represents the motor's duty cycle speed, and it shuts off instantly when an obstacle is detected.

## 🛠️ Hardware Requirements (Simulated)
- **Microcontroller:** Arduino Uno R3
- **Sensor:** HC-SR04 Ultrasonic Distance Sensor
- **Output Indicator (Motor Simulator):** High-Brightness LED
- **Connecting Medium:** Virtual Jumper Wires

## 🔌 Circuit Connection Mapping

| Component Pin | Arduino Pin | Description / Function |
| :--- | :--- | :--- |
| **HC-SR04 VCC** | 5V | Power Supply |
| **HC-SR04 TRIG**| Pin 9 | Trigger Pulse (Output) |
| **HC-SR04 ECHO**| Pin 10 | Echo Pulse Width (Input) |
| **HC-SR04 GND** | GND | Common Ground |
| **LED Anode (+)**| Pin 5 | Hardware PWM Pin (Speed Control) |
| **LED Cathode (-)**| GND | Ground Return |

## ⚙️ Core Logic Explained
- **Path Clear (Distance > 20 cm):** The Arduino continuously outputs a stable hardware PWM signal (value: `180` out of 255) to Pin 5. The LED glows, representing steady motor rotation at ~70% speed.
- **Obstacle Detected (Distance ≤ 20 cm):** The ultrasonic sensor calculates the wave trip time. If any obstacle enters the 20 cm perimeter, the Arduino cuts off the PWM signal (`analogWrite(motorLED, 0)`), turning the LED off instantly to simulate an emergency brake.

## 📊 Live Test Data

| Distance (cm) | Input PWM | Motor State / Behavior |
| :--- | :--- | :--- |
| 50.4 cm | 180 | Running (LED ON - Safe Distance) |
| 35.2 cm | 180 | Running (LED ON - Path Clear) |
| **18.5 cm** | **0** | **STOPPED (LED OFF - Obstacle Detected)** |
| 10.2 cm | 0 | STOPPED (Safety Interlock Engaged) |

## 📂 File Directory
- `Task2_Code.ino` : Full source code containing precise hardware timer operations.
- `Task2_Project_Report.docx` : Complete documentation containing structural wiring snapshots and live execution analysis.
