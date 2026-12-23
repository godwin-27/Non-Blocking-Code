# Timers and Non-Blocking Code

## Non-Blocking PIR Motion Detection System

### 1. Project Overview

This project demonstrates non-blocking programming using an Arduino UNO, PIR motion sensor and LED.

The system uses the `millis()` function to perform multiple operations at different time intervals without blocking the main loop.

### 2. Components Used

- Arduino UNO
- PIR Motion Sensor
- Red LED
- 220Ω Resistor
- Wokwi Online Simulator

### 3. Circuit Connections

| Component | Arduino Pin |
|---|---|
| PIR VCC | 5V |
| PIR OUT | D2 |
| PIR GND | GND |
| LED Anode (+) | D13 through 220Ω resistor |
| LED Cathode (-) | GND |

### 4. Working Principle

The system performs two independent operations:

**Operation 1 – Sensor Monitoring**
- Reads the PIR sensor every 50 milliseconds.
- Updates the LED according to the sensor reading.

**Operation 2 – Status Monitoring**
- Displays the current motion status every 1000 milliseconds.
- Prints either "Motion Detected!" or "No Motion" in the Serial Monitor.

### 5. Non-Blocking Timing Using millis()

The `millis()` function returns the elapsed time since the Arduino program started.

Instead of using `delay()`, two independent timers are used to schedule operations.

- Sensor interval: 50 ms
- Status interval: 1000 ms

This allows both operations to run independently without stopping the main loop.

### 6. Testing Results

| Condition | LED Output | Serial Monitor |
|---|---|---|
| No Motion | OFF | No Motion |
| Motion Detected | ON | Motion Detected! |

### 7. Simulation

The project was implemented and tested using the Wokwi Online Simulator.

**Wokwi Simulation Link:**  
https://wokwi.com/projects/484180721234647041

### 8. Conclusion

The project successfully demonstrates non-blocking programming using the Arduino `millis()` function.

Two operations run at different time intervals without using `delay()` in the main loop.

### Internship Details

**Organization:** UpStartInterns  
**Domain:** Embedded Systems & IoT  
**Task:** 02 – Timers and Non-Blocking Code
