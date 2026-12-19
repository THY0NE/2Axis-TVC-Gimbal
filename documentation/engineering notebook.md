
# Axis TVC Gimbal Project
Engineering Progress Report: Days 1–10
Project: Desktop Two-Axis Thrust Vector Control Demonstrator
Student: Freshman Mechanical Engineering
Target Completion: January 10
Current Phase: Embedded Fundamentals and Mechanical Design
## 1. Project Objective
Design and manufacture a desktop two-axis TVC gimbal incorporating mechanical design, embedded programming, sensors, actuators, and basic feedback control.
Hardware:

- ESP32 development board
- MPU6050 gyroscope and accelerometer
- Two MG90S metal-gear servos
- External servo power supply
- 3D-printed mechanical components
Software:

- SolidWorks for mechanical design
- C++ with PlatformIO for ESP32 firmware
- Python for future telemetry visualization


## 2. Days 1–4: Engineering Fundamentals
Completed:

- Selected the initial electronics.
- Established project objectives.
- Studied GPIO, PWM, I²C, and serial communication.
- Learned the differences between accelerometers and gyroscopes.
- Developed an introductory understanding of sensor fusion.
- Studied servo operation and internal feedback.
- Learned basic feedback-control concepts.
Key lessons:

- Gyroscopes measure angular velocity.
- Accelerometers provide a gravity-based tilt reference under suitable conditions.
- Sensor fusion helps compensate for individual sensor limitations.
- Servos interpret control pulses as position commands.
- The ESP32 processes measurements and generates actuator commands.
Status: Foundational understanding established.


## 3. Days 5–6: ESP32 Setup and Hardware Testing
Completed:

- Received electronics.
- Connected ESP32 to laptop through USB-C.
- Confirmed CH340 USB-to-serial connection on COM3.
- Installed PlatformIO in Visual Studio Code.
- Created the initial firmware project.
- Successfully compiled and uploaded firmware.
- Constructed an external LED circuit.
- Diagnosed reversed LED polarity.
- Corrected the wiring and achieved successful LED blinking.
Result: PASS
Engineering lesson: Hardware wiring and polarity must be verified before assuming firmware is faulty.


## 4. Days 7–8: Serial Communication and CAD
Completed:

- Initialized serial communication in firmware.
- Transmitted readable messages using serial output.
- Successfully configured communication at 9600 baud.
- Synchronized LED ON/OFF messages with physical LED operation.
- Created an initial SolidWorks model of the MG90S servo.
Result: PASS
Mechanical progress:

- Initial servo geometry modeled.
- Model reviewed.
- Physical dimensional accuracy still requires verification.


## 5. Day 9: GitHub and Documentation
Completed:

- Created the GitHub repository.
- Established project folder structure.
- Wrote the project README.
- Organized existing project materials.
- Uploaded and tested ESP32 firmware.
- Reviewed the existing SolidWorks servo model.
Result: Initial project organization and documentation established.
Engineering lesson: Maintain version-controlled evidence of technical development rather than relying exclusively on descriptions of completed work.


## 6. Day 10: Servo Power Planning
Completed:

- Evaluated external servo power options.
- Considered USB wall adapters and battery-based power.
- Identified the need to avoid powering servos directly through ESP32 GPIO or its onboard regulator.
- Selected a four-AA battery-holder approach for initial servo experiments.
- Identified the need for shared electrical ground between the ESP32 and servo power system.
Current limitation:
Battery holder expected in approximately 2–3 days.
Not yet completed:

- Physical battery-holder installation
- Servo wiring
- Servo actuation testing
- Verification of supply stability under load
Result: Power architecture planned; hardware validation pending.


7. Current Milestone Checklist
Completed

- [x] Initial component selection
- [x] ESP32 development environment
- [x] Successful firmware upload
- [x] LED GPIO control
- [x] Hardware fault diagnosis
- [x] Serial communication
- [x] Initial servo CAD model
- [x] GitHub repository
- [x] Project README
- [x] Initial servo power plan
In Progress

- [ ] Servo-control programming
- [ ] Mechanical assembly design
- [ ] Servo power implementation
Not Started or Not Verified

- [ ] First servo actuation
- [ ] MPU6050 I²C communication
- [ ] Accelerometer and gyroscope readings
- [ ] Python serial telemetry
- [ ] Complementary filter
- [ ] PID controller
- [ ] Complete gimbal assembly
- [ ] Mechanical manufacturing
- [ ] Integrated system testing


8. Engineering Assessment
Strengths demonstrated:

1. Successful microcontroller programming.
2. Basic electronics troubleshooting.
3. Understanding of communication architecture.
4. Early CAD development.
5. Initial project documentation and version control.
Current technical weaknesses:

1. Limited embedded C++ experience.
2. No demonstrated actuator control.
3. No sensor integration experience.
4. Unverified mechanical dimensions and tolerances.
5. No completed electromechanical assembly.
9. Next Development Priorities
While awaiting the battery holder:

1. Develop and review servo-control logic in C++.
2. Continue mechanical design using verified component dimensions.
3. Prepare a safe wiring plan for the first servo test.
4. Document assumptions and unresolved engineering risks.
Next major milestone: Successfully command one MG90S servo using the ESP32 and an independent power source.
Overall status: Early prototype development. Embedded communication has been demonstrated, but the complete TVC system has not yet been assembled or tested.

