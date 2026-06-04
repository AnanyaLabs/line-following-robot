# Line Following Robot Using Arduino

## Project Image

(Project image will be added soon.)

## Project Overview

This project demonstrates how a robot can automatically follow a black line using infrared (IR) sensors.

The robot continuously detects the line beneath it and adjusts the speed of its motors to stay on the path.

## Learning Objectives

- Understand how IR sensors work.
- Learn motor control using Arduino.
- Explore autonomous robotics.
- Build a real-world navigation system.

## Components Required

| Component | Quantity |
|------------|----------|
| Arduino UNO | 1 |
| IR Sensors | 2 |
| L293D Motor Driver | 1 |
| DC Motors | 2 |
| Wheels | 2 |
| Robot Chassis | 1 |
| Battery Pack | 1 |
| Jumper Wires | As Required |

## Working Principle

1. IR sensors continuously detect the line.
2. Arduino reads the sensor values.
3. If both sensors detect the line, the robot moves forward.
4. If one sensor moves away from the line, the robot corrects its direction.
5. The robot continues following the path automatically.

## Circuit Connections

- Left IR Sensor → Digital Pin 2
- Right IR Sensor → Digital Pin 3
- Motor Driver IN1 → Pin 8
- Motor Driver IN2 → Pin 9
- Motor Driver IN3 → Pin 10
- Motor Driver IN4 → Pin 11

## Arduino Code

```cpp
int leftSensor = 2;
int rightSensor = 3;

void setup() {
  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);
}

void loop() {

  int left = digitalRead(leftSensor);
  int right = digitalRead(rightSensor);

  if(left == 0 && right == 0){
    // Move Forward
  }
  else if(left == 1 && right == 0){
    // Turn Left
  }
  else if(left == 0 && right == 1){
    // Turn Right
  }
  else{
    // Stop
  }
}
```

## Applications

- Warehouse robots
- Automated delivery systems
- Industrial automation
- Educational robotics

## Future Improvements

- PID control
- Faster navigation
- Obstacle detection
- IoT monitoring

## Author

AnanyaLabs
