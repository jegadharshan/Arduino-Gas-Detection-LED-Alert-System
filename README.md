# Arduino-Gas-Detection-LED-Alert-System

Arduino Gas Detection and LED Alert System using a gas sensor and Arduino Uno. Demonstrates gas level monitoring and threshold-based LED control.

## Project Description

This project demonstrates a simple gas detection system using a gas sensor connected to an Arduino Uno.

The gas sensor detects the presence of certain gases in the surrounding environment and produces an analog output corresponding to the detected gas concentration.

The Arduino reads the analog sensor value using `analogRead()` and compares it with a predefined threshold value of 200.

When the sensor reading reaches 200 or above, the LED connected to digital pin 8 turns ON. When the reading is below 200, the LED turns OFF.

The project uses analog input reading, conditional statements (`if` and `else`), and digital output control.

## Components Required

- Arduino Uno
- Gas Sensor Module (MQ-series, such as MQ-2)
- 1 LED
- 1 × 220Ω Resistor
- Breadboard
- Jumper Wires

## Pin Configuration

| **Component**  | **Arduino Pin** |
| -------------- | --------------- |
| Gas Sensor AO  | A0              |
| Gas Sensor VCC | 5V              |
| Gas Sensor GND | GND             |
| LED            | D8              |

## Working Principle

**Gas Detection:**

- The gas sensor is connected to analog pin A0.
- The Arduino reads the sensor output using `analogRead()`.
- The analog reading is stored in a floating-point variable named `gas`.
- The sensor reading is compared with a predefined threshold value of 200.

**LED Control:**

**When Gas Sensor Reading Is 200 or Above:**

- The `if` condition becomes true.
- The LED connected to pin 8 turns ON using `digitalWrite(LED, HIGH)`.
- This indicates that the sensor reading has reached the configured threshold.

**When Gas Sensor Reading Is Below 200:**

- The `else` condition executes.
- The LED turns OFF using `digitalWrite(LED, LOW)`.

The process repeats continuously to monitor the gas sensor readings and control the LED.

## Arduino Code

```cpp
#define GAS A0
#define LED 8

void setup() {
  pinMode(GAS, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  float gas = analogRead(GAS);

  if (gas >= 200) {
    digitalWrite(LED, HIGH);
  }
  else {
    digitalWrite(LED, LOW);
  }
}
```

## Output

The LED responds automatically based on the analog gas sensor reading.

| **Gas Sensor Reading** | **Condition** | **LED Status** |
| ---------------------- | ------------- | -------------- |
| 200 or Above           | Threshold Reached | ON         |
| Below 200              | Below Threshold   | OFF        |

*The values shown are based on the threshold programmed in the code. Actual sensor readings depend on the gas sensor type, calibration, environment, and operating conditions.*

## Threshold Configuration

- Analog Input Pin: A0
- LED Output Pin: 8
- Threshold Value: 200
- Arduino Uno Analog Reading Range: 0–1023

The threshold value determines when the LED turns ON or OFF. It is a programmed analog reading threshold, not a calibrated gas concentration or safety limit.

## Learning Outcomes

- Understanding gas sensor interfacing with Arduino.
- Learning how analog sensors work.
- Understanding analog input pins.
- Learning how to read sensor values using `analogRead()`.
- Understanding threshold-based detection.
- Learning conditional statements (`if` and `else`).
- Understanding digital output control using `digitalWrite()`.
- Learning LED interfacing with Arduino Uno.
- Understanding analog reading values from 0 to 1023.
