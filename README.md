🤖 Automated Garbage Collector

An IoT-Based Smart Waste Collection Robot

📌 About the Project

The Automated Garbage Collector is an IoT-based robotic system designed to detect and collect waste automatically. It uses ESP32, IR sensors, Ultrasonic sensors, and motor drivers to make waste collection smarter and more efficient.

🎯 Objectives

- Automate the garbage collection process.
- Reduce manual effort in waste collection.
- Detect garbage and nearby obstacles.
- Develop a smart and efficient robotic system.

⚙️ Hardware Components

- ESP32 Development Board
- IR Sensor
- Ultrasonic Sensor
- L298N Motor Driver
- TB6612FNG Motor Driver
- DC Gear Motors
- Brush Motor
- Wheels
- Battery
- Connecting Wires

🔄 Working Principle

1. The IR sensor detects the presence of garbage.
2. The Ultrasonic sensor measures the distance from obstacles.
3. ESP32 processes the sensor data.
4. The motor driver controls the movement of the robot.
5. The brush mechanism helps collect the waste.

✨ Features

- Automatic garbage detection
- Obstacle distance detection
- Four-wheel robotic movement
- Motorized cleaning brush
- ESP32-based control system

💻 Software Used

- Arduino IDE
- Visual Studio Code
- GitHub

📁 Project Structure

Automated-garbage-collector/
├── code/
│   ├── garbage-collector/
│   │   └── garbage-collector.ino
│   ├── motor-test/
│   │   └── motor-test.ino
│   └── sensor-test/
│       └── sensor-test.ino
├── images/
├── components.md
└── README.md
## Arduino Code Files

1. garbage-collector.ino
   Main robot operating code.

2. motor-test.ino
   Testing of four wheel motors.

3. sensor-test.ino
   Testing of ultrasonic and IR sensors.
📸 Project Images

### Complete Robot
![Robot](images/WhatsApp%20Image%202026-11-29%20at%2010.12.50%20PM.jpeg)

### Hardware and Circuit Connections
![Hardware](images/WhatsApp%20Image%202026-11-29%20at%2010.12.51%20PM%20(1).jpeg)

### Working Model
![Working Model](images/WhatsApp%20Image%202026-11-29%20at%2010.12.51%20PM.jpeg)
Future scope:

- Smart waste classification
- Improved obstacle avoidance
- IoT-based monitoring
- Battery optimization
- Improved autonomous navigation

👩‍💻 Project Status

Hardware prototype and software development in progress.
## Circuit Connection Table

For detailed hardware pin connections, see [components.md](components.md).
## Circuit Diagram

![Automated Garbage Collector Circuit Diagram](circuit/circuitconnectiondiagram.jpeg)