# Obstacle Avoider Robot 🤖

An Arduino-based autonomous robot that navigates its environment by detecting obstacles and avoiding collisions using an ultrasonic sensor, servo motor, and infrared sensor.

<img width="1152" height="815" alt="oar img1" src="https://github.com/user-attachments/assets/f5580e7d-4975-4bd9-8622-d4f807f008f8" />




## 📌 Features

- **Obstacle Detection** – Uses an ultrasonic sensor (HC-SR04) to measure distance to nearby objects.
- **Obstacle Avoidance** – When an obstacle is detected within 30 cm, the robot stops, scans left and right, reverses, and turns to avoid it.
- **Infrared (IR) Sensor** – Detects specific path markers or objects and triggers a buzzer alert.
- **Servo Motor Scanning** – Rotates the ultrasonic sensor to check for available paths.
- **Speed Control** – Adjusts motor speed based on obstacle proximity (faster when far, slower when close).
- **Buzzer Alert** – Sounds when the IR sensor detects a target.

## 🧰 Components Used

| Component                | Pin Mapping (Arduino Uno/Nano) |
|--------------------------|--------------------------------|
| Ultrasonic Sensor Trig   | 13                             |
| Ultrasonic Sensor Echo   | 12                             |
| Servo Motor Signal       | 3                              |
| Left Motor Speed (PWM)   | 11                             |
| Left Motor A (direction) | 9                              |
| Left Motor B (direction) | 10                             |
| Right Motor Speed (PWM)  | 6                              |
| Right Motor A (direction)| 8                              |
| Right Motor B (direction)| 7                              |
| Buzzer                   | 5                              |
| IR Sensor Output         | 2                              |

## 🚀 How It Works

1. **Forward Movement** – The robot moves forward while continuously measuring distance.
2. **Obstacle Detected** – If an object is closer than 30 cm:
   - Robot stops.
   - Servo scans left (0°) and right (180°) to evaluate the environment.
   - Robot reverses briefly.
   - Turns right to avoid the obstacle.
3. **IR Detection** – While moving forward, if the IR sensor detects a signal (IR_V == 1):
   - Robot stops.
   - Buzzer sounds for 1 second.
   - Resumes forward movement.

## 🛠️ Setup Instructions

1. **Hardware Assembly** – Connect components according to the pin mapping table.
2. **Upload Code** – Open `Obstacle Avoider Robot.ino` in Arduino IDE.
3. **Select Board & Port** – Choose your Arduino board (Uno/Nano) and correct COM port.
4. **Upload** – Click the upload button.

## 📦 Dependencies

- Built-in `Servo.h` library (comes with Arduino IDE)
- No external libraries required

## 📁 Code Structure

| Function        | Description                                      |
|-----------------|--------------------------------------------------|
| `Forward()`     | Moves the robot forward at moderate speed       |
| `Reverse()`     | Moves backward for 500ms                        |
| `Turn_R()`      | Turns right by rotating wheels in opposite directions |
| `Stop()`        | Halts all motors                                |
| `MyServo()`     | Scans servo from 0° to 180° to check obstacles  |
| `IR_detection()`| Handles IR sensor input and buzzer activation   |

## ⚙️ Customization

- **Change obstacle threshold** – Modify `distance > 30` to your desired cm value.
- **Adjust motor speeds** – Change PWM values in `analogWrite()` calls (range 0–255).
- **Turn duration** – Modify `delay(700)` in `Turn_R()` for sharper/gentler turns.

## 📺 Demo - [Click here to see the demonstation video](https://www.linkedin.com/posts/prabakaran-rohit-058a61315_robotics-embeddedsystems-arduino-ugcPost-7412732072341123072-FUcw?utm_source=share&utm_medium=member_desktop&rcm=ACoAAFARdQQB7bw30r0HRwZY6ImYY23756cSXx4)

## 👨‍💻 Author - P Rohit
