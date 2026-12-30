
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


## Days 1–4: Engineering Fundamentals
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


## Days 5–6: ESP32 Setup and Hardware Testing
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


## Days 7–8: Serial Communication and CAD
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


## Day 9: GitHub and Documentation
Completed:

- Created the GitHub repository.
- Established project folder structure.
- Wrote the project README.
- Organized existing project materials.
- Uploaded and tested ESP32 firmware.
- Reviewed the existing SolidWorks servo model.
Result: Initial project organization and documentation established.
Engineering lesson: Maintain version-controlled evidence of technical development rather than relying exclusively on descriptions of completed work.


## Day 10: Servo Power Planning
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


## Day 11: C++ Fundamentals
December 21, 2026
Objective: Continue developing embedded programming skills.
Work completed:

- Practiced introductory C++ concepts.
- Continued learning programming syntax and logic.
- Ordered the four-AA battery holder.
- Established plans to continue SolidWorks development.
Result: Programming fundamentals progressed. Servo hardware testing remained pending.


## Day 12: Mechanical Design Planning
December 22, 2026
Objective: Develop the mechanical architecture of the two-axis gimbal.
Work completed:

- Explored a concentric inner-and-outer gimbal configuration.
- Established the basic nozzle and support-frame concept.
- Discussed servo mounting and rotational-axis alignment.
- Identified the need to design purchased components into the assembly before finalizing custom geometry.
Design considerations:

- Rotational clearance
- Mounting accessibility
- Servo output-shaft loading
- 3D-printing tolerances
- Assembly feasibility
Result: Preliminary mechanical architecture developed. Full assembly validation pending.


## Day 13: Mechanical Dimensions and C++ Progress
December 23, 2026
Objective: Establish preliminary mechanical dimensions and continue programming development.
Work completed:

- Confirmed access to a Snapmaker U1 printer with a reported 270 × 270 mm print area.
- Continued developing nozzle and gimbal dimensions.
- Established a preliminary nozzle length of 60 mm.
- Selected a preliminary nozzle outside diameter of approximately 30.5 mm.
- Discussed an outer gimbal outside diameter of approximately 40.6 mm.
- Considered printing the base, supports, gimbals, and nozzle separately.
- Progressed through for and while loops in C++.
Challenges:

- Mechanical clearances remained unverified.
- Required assembly dimensions were not finalized.
- Needed to transition from programming tutorials to independent implementation.
Result: Initial dimensions and programming fundamentals established. Further design validation required.


## Day 14: Servo Angle Validation
December 24, 2026
Objective: Develop C++ logic for validating servo commands.
Work completed:

- Practiced nested if/else statements.
- Used logical AND to validate an allowed angle range.
- Corrected comparisons to include boundary values.
- Distinguished requested servo angles from previously commanded angles.
- Practiced integer variables and serial input handling.
- Investigated Serial.parseInt() and Serial.available().
- Developed preliminary logic to accept or reject requested servo angles.
Validation requirements:
Input	Expected Result
74°	Invalid
75°	Valid
90°	Valid
105°	Valid
106°	Invalid

Problems encountered:

- Initially used incorrect logical operators.
- Confused commanded servo positions with physical position measurements.
- Called serial input functions redundantly.
- Needed to correct variable types and execution order.
Result: Basic validation logic developed. Firmware compilation and physical testing remain pending.

Completed

- ESP32 development environment configured
- LED blinking successfully tested
- Serial communication verified
- GitHub repository established
- Initial servo CAD model created
- Preliminary gimbal architecture developed
- Servo power approach selected
- Basic C++ angle-validation logic developed
Remaining

- Verify angle-validation firmware on ESP32
- Test MG90S servo actuation
- Integrate MPU6050
- Develop Python telemetry
- Complete mechanical assembly
- Manufacture and assemble components
- Attempt feedback control


## Day 15: December 25
Holiday break
Work Completed: did absolutly nothing towards the project


Day 16: December 26
Holiday Break
Objective: No scheduled technical milestone.
Work Completed: No significant project work recorded.
Result: Development paused.


## Day 17: December 27
Firmware Testing and Mechanical Design
Objective: Verify servo-angle validation and continue developing the gimbal assembly.
Work Completed:

- Reported successful testing of the angle-validation firmware.
- Continued SolidWorks development.
- Worked on the base and support-post geometry.
- Identified that the original post spacing was insufficient for the outer gimbal.
- Revised the support layout to position the gimbal between the posts.
Problems Encountered:

- Initial post locations placed the supports inside the outer gimbal.
- Previous spacing assumptions did not match the actual modeled geometry.
Result: Firmware validation reported successful; mechanical layout improved.
Lessons Learned:

- Assembly dimensions must be based on actual component geometry.
- CAD parts should be evaluated together rather than independently.


## Day 18: December 28
Outer Gimbal Assembly Validation
Objective: Establish and verify outer-gimbal movement within the support structure.
Work Completed:

- Modeled the base and vertical support posts.
- Positioned the outer gimbal between the supports.
- Applied SolidWorks assembly mates.
- Verified alignment of the pivot holes.
- Demonstrated rotational movement.
- Reported no interference during the modeled motion.
Result: PASS
The preliminary outer-gimbal assembly moved successfully in SolidWorks.
Remaining Verification:

- Confirm full ±15° motion limits.
- Validate servo shaft and mounting alignment.
- Verify manufacturing clearances.
- Integrate the inner gimbal.
Lessons Learned:

- Assembly mates help verify intended motion.
- Mechanical clearance and pivot alignment must be checked before manufacturing.


## Day 19: December 29
First MG90S Servo Actuation
Objective: Demonstrate servo movement using ESP32 firmware and an independent power source.
Hardware:

- ESP32 development board
- MG90S servo
- Four-AA battery holder
- Breadboard
- Jumper wires
- USB-C cable
Software:

- C++
- PlatformIO
- ESP32Servo library
Test Setup

- Servo signal connected to GPIO25.
- ESP32 powered through USB.
- Servo powered independently through the battery holder.
- Shared ground established between the ESP32 and battery supply.
Initial Failure
The servo initially showed no movement.
Troubleshooting performed:

1. Reviewed firmware structure.
2. Investigated wiring connections.
3. Considered possible servo failure.
4. Identified that the battery holder was switched OFF.
5. Enabled battery power and repeated testing.
Initial Movement Test
Commanded the servo through a 90° → 180° → 90° sequence.
Observation: Servo responded, but appeared to stop short of the commanded 180° position.
Decision: Avoid extreme travel commands and focus on the smaller operating range required for V1.
Final Movement Test
Command sequence:

1. 90°
2. 75°
3. 90°
4. 105°
5. 90°
One second was allotted between each angle

- Servo moved in both directions.
- Servo returned consistently to neutral.
- No excessive buzzing or vibration was observed.
- Repeated movement was successful.
Limitations

- Actual angular accuracy was not independently measured.
- Battery voltage was not measured.
- Servo was tested without mechanical loading.
- Second servo was not yet tested.

Engineering Lessons

1. Verify power before assuming a component is defective.
2. Test components independently before system integration.
3. Avoid unnecessary extreme actuator commands.
4. Separate commanded angles from actual measured angles.
5. Document failures and their root causes.


## Day 20: December 30, 2026
Independent Dual-Servo Integration
Objective: Verify that two MG90S servos can be controlled independently while connected to the same ESP32.
Hardware

- ESP32 development board
- Two MG90S metal-gear servos
- Four-AA battery holder
- Breadboard and jumper wires
- USB-C connection to laptop
  
Software

- C++
- PlatformIO
- ESP32Servo library
Test Configuration

- Servo 1 signal: GPIO25
- Servo 2 signal: GPIO32
- ESP32 powered through USB
- Servos powered through an external battery pack
- Shared electrical ground
  
Test Procedure

1. Initialized both servos at 90°.
2. Commanded Servo 1 through 75°, 90°, and 105° while Servo 2 remained at neutral.
3. Returned Servo 1 to neutral.
4. Commanded Servo 2 through 75°, 90°, and 105° while Servo 1 remained at neutral.
5. Observed actuator responses.

- Both servos responded to their respective commands.
- Independent movement was demonstrated while both servos were connected.
- Each servo could be commanded while the other remained at neutral.
- ESP32 successfully controlled two actuator channels.

Engineering Lessons

1. Independent actuator testing helps isolate faults.
2. Successful two-channel control does not establish synchronized movement.
3. Commanded servo positions must be distinguished from measured positions.
4. Physical testing is necessary to verify actuator performance under load.


