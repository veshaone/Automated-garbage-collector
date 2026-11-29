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
Working Principle

The Automated Garbage Collector is designed to collect small waste materials from the floor using a motorized brush mechanism.

The system uses an ESP32 microcontroller, an ultrasonic sensor, an IR sensor, an L298N motor driver, wheel motors, and brush motors.

Step-by-Step Working

1. System Initialization: When the robot is powered ON, the ESP32 initializes the sensors, motor driver, and LED.

2. Obstacle Detection: The ultrasonic sensor continuously measures the distance between the robot and nearby obstacles.

3. Obstacle Handling: If an obstacle is detected within the predefined distance of 20 cm, the robot stops and the LED turns ON.

4. Path Detection: If no obstacle is detected, the ESP32 checks the IR sensor output.

5. Robot Movement: When the IR sensor output is LOW, the robot moves forward and the brush mechanism operates.

6. Waste Collection: The rotating brushes sweep small waste materials from the floor toward the collection area.

7. Stopping Condition: If the IR sensor output is HIGH, the robot stops.

Conclusion

The system combines obstacle detection, sensor-based movement, and a motorized brush mechanism to help automate the collection of small waste materials.
flowchart TD
    A([Start]) --> B[Initialize ESP32, Sensors and Motors]
    B --> C[Read Ultrasonic Sensor]
    C --> D{Distance <= 20 cm?}
    D -- Yes --> E[Stop Robot]
    E --> F[Turn LED ON]
    F --> C
    D -- No --> G[Turn LED OFF]
    G --> H[Read IR Sensor]
    H --> I{IR Output LOW?}
    I -- Yes --> J[Move Forward]
    J --> K[Turn Brush Motors ON]
    K --> C
    I -- No --> L[Stop Robot]
    L --> C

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

![Automated Garbage Collector Circuit Diagram](circuitconnectiondiagram.jpeg)
cat <<'EOF' >> README.md

## Team Details

**Project Name:** Automated Garbage Collector

**Team Members:**
1. Name: ___Lalita sharma_______________
2. Name: ____Rohit Shrivas______________

**Faculty Guide:** __Prof. Anuj lodhi________________

**Department:** B.Tech – Internet of Things (IoT)

**College:** Madhav Institute of Technology and Science, Gwalior

EOF