# IoT-Based Dam Water Level Monitoring Using KiwisIoT

## Introduction

Water is one of our most valuable natural resources, and monitoring water levels in dams is important for effective water management. Regularly checking dam water levels manually can be difficult, especially when continuous monitoring is required.

In this project, we are going to build an **IoT-Based Dam Water Level Monitoring System Using KiwisIoT**. The system uses an ultrasonic sensor to measure the distance between the sensor and the water surface. An ESP8266 microcontroller collects the sensor readings and sends the data to the KiwisIoT cloud platform through Wi-Fi.

With the help of the KiwisIoT dashboard, users can easily monitor dam water level measurements remotely.

## Project Overview

The main idea of this project is to make dam water level monitoring easier using IoT technology.

An ultrasonic sensor is positioned above the water surface to measure the distance. The ESP8266 processes the collected readings and sends them to the KiwisIoT platform. The received data can then be viewed through the cloud dashboard.

This makes it possible to monitor changes in water levels without continuously visiting the monitoring location.

### Working Flow

- The ultrasonic sensor measures the distance to the water surface.
- The ESP8266 collects the sensor readings.
- The ESP8266 connects to the internet through Wi-Fi.
- Sensor data is transmitted to the KiwisIoT cloud platform.
- Users can view and monitor the readings through the KiwisIoT dashboard.

## Hardware Components Required

The following components are used to build this project:

| Component | Quantity |
|---|---|
| ESP8266 NodeMCU | 1 |
| Ultrasonic Sensor (HC-SR04) | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Library
- KiwisIoT Account
- Wi-Fi Internet Connection

## Circuit Connections

The ultrasonic sensor is connected to the ESP8266 using jumper wires.

| Ultrasonic Sensor | ESP8266 |
|---|---|
| VCC | 5V / VIN (as supported by the board) |
| GND | GND |
| TRIG | Configured Digital GPIO |
| ECHO | Configured Digital GPIO through a voltage divider |

**Note:** The HC-SR04 ECHO pin may output 5V. Since ESP8266 GPIO pins operate at 3.3V, use a suitable voltage divider or logic-level shifter to protect the ESP8266.

## How It Works

The ultrasonic sensor sends sound waves towards the water surface and receives the reflected waves. By calculating the time taken for the sound waves to return, the distance between the sensor and the water surface can be measured.

The ESP8266 collects this distance information and transmits it to the KiwisIoT platform.

When the water level rises, the distance between the sensor and the water surface decreases. Similarly, when the water level falls, the measured distance increases.

If the reference height is known, the actual water level can be calculated using:

**Water Level = Reference Height - Measured Distance**

The KiwisIoT dashboard helps users visualize the sensor readings and remotely monitor changes in water levels.

## Applications

- Dam water level monitoring
- Reservoir monitoring
- Water storage management
- Remote water level observation
- Smart water management systems
- Flood monitoring research and educational projects

## Final Output

By combining an ultrasonic sensor, ESP8266, and KiwisIoT, this project provides a simple IoT-based solution for monitoring dam water levels.

The collected sensor readings are sent to the KiwisIoT cloud platform, allowing users to view and monitor the measurements through an online dashboard.

This project demonstrates how IoT technology can make water monitoring easier, smarter, and more accessible.

## KiwisIoT Platform

**KiwisIoT** provides an easy way to connect hardware devices, collect sensor information, and visualize real-time data through cloud dashboards.

Explore the platform and other IoT projects:

- **KiwisIoT Platform:** https://kiwisiot.in
- **KiwisIoT GitHub Projects:** https://github.com/Kiwistron/KiwisIoT-Projects

The KiwisIoT library is included in the GitHub repository.

## Project Reference

**Hackster.io:** https://www.hackster.io/kirusokumar/iot-based-dam-water-level-monitoring-using-kiwisiot-7c48f3

## Recommendation

This project is a great starting point for anyone interested in IoT-based water monitoring. Using an ESP8266 and ultrasonic sensor with KiwisIoT makes it possible to build a simple remote monitoring system that can be extended to other water management applications.

*Note: This project is an educational prototype and should not be used as the sole system for critical dam safety or flood-warning decisions.*