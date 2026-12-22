
# 🚆 Automatic Railway Gate Control System

![Arduino](https://img.shields.io/badge/Arduino-00979D?style=for-the-badge&logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Status](https://img.shields.io/badge/Status-Prototype-success?style=for-the-badge)

## 📌 Project Overview

An Arduino-based automatic railway crossing gate
prototype using two IR sensors and two servo motors
to detect a model train and automatically control
railway gates.

## ✨ Key Features

- Automatic train detection
- Bidirectional train detection
- Dual servo motor control
- Automatic gate opening and closing
- Real-time sensor monitoring
- Low-cost automation system

## 🛠️ Hardware Components

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| IR Sensor | 2 |
| Servo Motor | 2 |
| Breadboard | 1 |
| Jumper Wires | As required |
| Model Train | 1 |

## 🔌 Pin Configuration

| Component | Arduino Pin |
|---|---|
| IR Sensor 1 | D6 |
| IR Sensor 2 | D7 |
| Servo Motor 1 | D5 |
| Servo Motor 2 | D4 |

## ⚙️ Working Principle

1. Both railway gates remain open initially.
2. The first IR sensor detects the approaching train.
3. Arduino activates both servo motors to close the gates.
4. The opposite IR sensor detects the passing train.
5. Once both sensors are clear, the gates reopen.

[View Working Principle Diagram](./Automatic%20Railway%20Gate/principal/)

## 📸 Project Gallery

[View Project Images](./Automatic%20Railway%20Gate/images/)

## 🎬 Project Demonstration

[Watch Demonstration Video](./Automatic%20Railway%20Gate/demo/)

## 💻 Source Code

[View Arduino Source Code](./Automatic%20Railway%20Gate/Railway_Gate/)

## 🚀 How to Run

1. Connect components according to the pin configuration.
2. Open the Arduino sketch in Arduino IDE.
3. Select Arduino Uno.
4. Select the correct COM port.
5. Upload the program.
6. Test the prototype with a model train.

## 🧰 Technologies Used

- Arduino IDE
- Embedded C/C++
- Infrared Sensors
- Servo Motor Control
- Embedded Systems
- Robotics and Automation

## 📚 Learning Outcomes

- Arduino programming
- Sensor interfacing
- Motor control
- Hardware and software integration
- Embedded systems fundamentals

## 🔮 Future Improvements

- Automatic warning buzzer
- Railway signal lights
- LCD status display
- Improved detection reliability
- IoT-based monitoring

## ⚠️ Disclaimer

This project is an educational prototype and is not
intended for real railway safety applications.

## 👨‍💻 Developer

**Nikunj Mangukiya**

Computer Engineering Student

[Visit My GitHub Profile](https://github.com/nikunjmangukiya45)

---

### Learn. Build. Innovate.
