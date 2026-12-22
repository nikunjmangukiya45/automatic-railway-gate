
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

1. Initially, both railway gates remain open.
2. The first IR sensor detects the approaching train.
3. Arduino activates both servo motors to close 
   the railway gates.
4. The opposite IR sensor detects the passing train.
5. Once both sensors are clear, the gates automatically 
   return to their open positions.

[View Working Principle Diagram](./principal/)

## 📸 Project Gallery

[View Project Images](./images/)

## 🎬 Live Demonstration

[Watch Railway Gate Demonstration](./demo/)

## 💻 Source Code

[View Arduino Source Code](./Railway_Gate/)

## 🚀 How to Run

1. Connect all components according to the pin configuration.
2. Open the Arduino program in Arduino IDE.
3. Select Arduino Uno and the correct COM port.
4. Upload the program.
5. Test the prototype using a model train.

## 🧰 Technologies Used

- Arduino IDE
- Embedded C/C++
- Infrared Sensors
- Servo Motor Control
- Embedded Systems
- Automation

## 📚 Learning Outcomes

- Hardware and software integration
- Sensor interfacing
- Arduino programming
- Automatic motor control
- Embedded systems fundamentals

## 🔮 Future Improvements

- Automatic warning buzzer
- Railway signal lights
- LCD status display
- Improved train detection reliability
- IoT-based monitoring

## ⚠️ Disclaimer

This project is an educational prototype and is not 
intended for deployment in real railway safety systems.

## 👨‍💻 Developer

**Nikunj Mangukiya**

Computer Engineering Student

[Visit My GitHub Profile](https://github.com/nikunjmangukiya45)

---

### Learn. Build. Innovate.
