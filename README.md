# ESP32 Smart LED Control & Environmental Monitoring

An IoT-based system for remote LED control and environmental monitoring using ESP32, DHT22, and Blynk IoT.
## Wokwi Circuit

![Wokwi Circuit](Images/Wokwi-circuit.png)
[Wokwi Circuit](https://github.com/aullfza-hub/Blink-Lamp-IoT/blob/main/Images/Wokwi-circuit.png)

## 1. Project Overview

This project implements an Internet of Things (IoT) system that enables users to remotely control multiple LEDs and monitor environmental conditions through the Blynk IoT platform.

The system uses an ESP32 microcontroller as the main processing unit, four LEDs as controlled output devices, and a DHT22 sensor to measure temperature and humidity.

Sensor readings are transmitted to the Blynk dashboard, while LED operations can be controlled remotely through a mobile or web interface.

## 2. Project Objectives

- Develop an ESP32-based IoT monitoring and control system.
- Implement remote control of multiple LED devices.
- Integrate temperature and humidity sensing using DHT22.
- Establish communication between ESP32 and Blynk IoT.
- Display real-time environmental data through a cloud dashboard.

## 3. Hardware Components

| Component | Function |
|---|---|
| ESP32 | Main microcontroller |
| DHT22 | Temperature and humidity measurement |
| Red LED | Digital output indicator |
| Yellow LED | Digital output indicator |
| Green LED | Digital output indicator |
| Blue LED | Digital output indicator |
| Resistors | LED current limiting |
| Wi-Fi | Wireless communication |

## 4. Software & Technologies

- Arduino IDE / Arduino Framework
- C++ (Embedded Programming)
- ESP32 Wi-Fi
- Blynk IoT Platform
- Wokwi Simulator
- DHTesp Library
- Blynk Library

## 5. Pin Configuration

### ESP32 GPIO Mapping

| Device | ESP32 GPIO |
|---|---|
| DHT22 Data | GPIO 15 |
| Red LED | GPIO 26 |
| Yellow LED | GPIO 27 |
| Green LED | GPIO 14 |
| Blue LED | GPIO 12 |

## 6. System Features

### A. Remote LED Control

The system provides individual control for four LEDs through the Blynk dashboard.

- Red LED ON/OFF
- Yellow LED ON/OFF
- Green LED ON/OFF
- Blue LED ON/OFF
- Master control for all LEDs

### B. Environmental Monitoring

The DHT22 sensor measures:

- Temperature (°C)
- Relative Humidity (%)

Sensor readings are transmitted to the Blynk Cloud using virtual pins V4 and V5.

### C. LED Status Synchronization

The system monitors individual LED states and updates the master control status.

When all four LEDs are activated, the master control indicator automatically changes to ON.

### D. Real-Time Data Transmission

The ESP32 sends sensor measurements to the Blynk dashboard at a 1-second interval using BlynkTimer.

## 7. Blynk Virtual Pin Configuration

| Virtual Pin | Description |
|---|---|
| V0 | Red LED control |
| V1 | Yellow LED control |
| V2 | Green LED control |
| V3 | Blue LED control |
| V4 | Temperature monitoring |
| V5 | Humidity monitoring |
| V6 | Master LED control |
| V7 | Red LED status |
| V8 | Yellow LED status |
| V9 | Green LED status |
| V10 | Blue LED status |

## 8. System Workflow

1. ESP32 initializes the GPIO pins and DHT22 sensor.
2. ESP32 connects to the Wi-Fi network.
3. The device establishes communication with Blynk Cloud.
4. Users send LED control commands through the Blynk dashboard.
5. ESP32 processes the commands and controls the corresponding LEDs.
6. DHT22 measures temperature and humidity.
7. Sensor readings are transmitted to Blynk Cloud every second.
8. Users monitor environmental conditions through the dashboard.

## 9. Project Simulation

This project is designed for ESP32-based IoT simulation using Wokwi.

The simulation environment supports testing of:
- Microcontroller GPIO operations.
- Digital LED control.
- Temperature and humidity sensor integration.
- Embedded program execution.

Blynk Cloud connectivity requires the appropriate library, valid device credentials, and network configuration.

## 10. Project Structure

```text
Blink-Lamp-IoT/
│
├── sketch.ino
├── diagram.json
├── libraries.txt
├── wokwi-project.txt
└── README.md
```

## 11. How to Run

1. Open the project in Wokwi.
2. Ensure the required libraries are available.
3. Configure the Blynk Template ID, Template Name, and Auth Token.
4. Configure the Blynk datastreams according to the virtual pin table.
5. Start the ESP32 simulation.
6. Connect to Blynk Cloud.
7. Test LED control and environmental monitoring.

**Security Note:** Never publish your Blynk Auth Token or other private credentials in a public repository. Use private configuration files for credentials.

## 12. Skills Demonstrated

- Embedded Systems Programming
- ESP32 Microcontroller Development
- Internet of Things (IoT)
- Sensor Integration
- Wireless Communication
- GPIO Programming
- Cloud-Based Device Monitoring
- Real-Time Data Acquisition

## 13. Project Status

Project documentation and source code are maintained in this repository. Hardware simulation and cloud integration should be validated in the target environment.

---

**Developed as an Embedded Systems & IoT Learning Project.**
