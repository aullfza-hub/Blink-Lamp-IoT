# ESP32 Smart LED Control & Environmental Monitoring

An IoT-based project for remote LED control and real-time environmental monitoring using ESP32, DHT22, and Blynk IoT.

## Project Overview

Blink Lamp IoT is an Internet of Things (IoT) project that integrates an ESP32 microcontroller with a DHT22 temperature and humidity sensor and four LEDs.

The system provides two-way communication through Blynk IoT Cloud:

- **Remote Control:** Users can control four LEDs remotely through the Blynk dashboard.
- **Environmental Monitoring:** ESP32 reads temperature and humidity from the DHT22 sensor and sends the data to Blynk Cloud for real-time monitoring.

The project is developed and tested using the Wokwi ESP32 simulator.

## Features

- Remote ON/OFF control for four LEDs.
- Real-time temperature monitoring.
- Real-time humidity monitoring.
- ESP32 Wi-Fi connectivity.
- Two-way communication between ESP32 and Blynk IoT Cloud.
- Sensor data visualization through the Blynk dashboard.

## Hardware Components

| Component | Quantity | Function |
|---|---:|---|
| ESP32 DevKitC V4 | 1 | Main microcontroller |
| DHT22 | 1 | Temperature and humidity measurement |
| Red LED | 1 | Digital output |
| Yellow LED | 1 | Digital output |
| Green LED | 1 | Digital output |
| Blue LED | 1 | Digital output |
| Resistors | 4 | LED current limiting |

## Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| DHT22 Data | GPIO 15 |
| Red LED | GPIO 26 |
| Yellow LED | GPIO 27 |
| Green LED | GPIO 14 |
| Blue LED | GPIO 12 |

## Software & Technologies

- C++ (Arduino Framework)
- ESP32
- Wokwi Simulator
- Blynk IoT Cloud
- Wi-Fi Communication
- DHT Sensor Library
- Blynk Library

## Blynk Datastream Configuration

| Virtual Pin | Datastream | Data Type | Function |
|---|---|---|---|
| V0 | Red LED | Integer | Red LED control |
| V1 | Yellow LED | Integer | Yellow LED control |
| V2 | Green LED | Integer | Green LED control |
| V3 | Blue LED | Integer | Blue LED control |
| V4 | Temperature | Double | Temperature monitoring |
| V5 | Humidity | Double | Humidity monitoring |

## System Workflow

1. ESP32 connects to the Wokwi virtual Wi-Fi network.
2. ESP32 establishes a connection to Blynk IoT Cloud.
3. DHT22 measures temperature and humidity.
4. ESP32 reads and processes the sensor values.
5. Sensor readings are transmitted to Blynk Cloud through virtual pins V4 and V5.
6. The Blynk dashboard displays the environmental data.
7. Users control the four LEDs through virtual pins V0–V3.
8. ESP32 receives the commands and updates the corresponding GPIO outputs.

## Communication Architecture

**Blynk Dashboard → Blynk Cloud → ESP32 → LED Outputs**

**DHT22 → ESP32 → Blynk Cloud → Blynk Dashboard**

## Testing & Results

The project has been tested through the Wokwi simulator and Blynk IoT dashboard.

| Test | Expected Result | Status |
|---|---|---|
| ESP32 Wi-Fi connection | ESP32 connects to Wokwi Wi-Fi | Passed |
| Blynk Cloud connection | Device shows online status | Passed |
| Remote LED control | LEDs respond to dashboard switches | Passed |
| Temperature monitoring | Temperature data appears on dashboard | Passed |
| Humidity monitoring | Humidity data appears on dashboard | Passed |
| Sensor data update | Dashboard values follow sensor changes | Passed |

## Project Structure

```text
Blink-Lamp-IoT/
├── Images/
├── Wokwi circuit.png
├── diagram.json
├── libraries.txt
├── sketch.ino
├── wokwi-project.txt
└── README.md
```

## How to Run

1. Open the project in Wokwi.
2. Configure the Blynk Template ID, Template Name, and Auth Token in the ESP32 code.
3. Configure the corresponding datastreams in Blynk IoT Cloud.
4. Start the Wokwi simulation.
5. Open the Blynk dashboard.
6. Test the LED switches and monitor temperature and humidity readings.

**Security Note:** Do not upload your personal Blynk Auth Token or other private credentials to a public GitHub repository.

## Skills Demonstrated

- Internet of Things (IoT)
- ESP32 Programming
- Embedded Systems
- Sensor Integration
- Wi-Fi Communication
- MQTT/Cloud Concepts
- Blynk IoT Integration
- Hardware Simulation using Wokwi
- Real-Time Data Monitoring

## Author

**Faiza Aulia Supriatna**

Electrical Engineering Graduate | IoT & Embedded Systems Enthusiast
