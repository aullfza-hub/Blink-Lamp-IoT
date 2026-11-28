# ESP32 Smart LED Control & Environmental Monitoring

An IoT-based project for remote LED control and real-time environmental monitoring using ESP32, DHT22, and Blynk IoT Cloud.

## Project Overview

Blink Lamp IoT integrates an ESP32 microcontroller with a DHT22 temperature and humidity sensor and four LEDs. The project was developed and tested in the Wokwi ESP32 simulator and connected to Blynk IoT Cloud.

The system supports two-way communication:
- **Remote control:** Four LEDs can be switched ON/OFF from the Blynk dashboard.
- **Environmental monitoring:** ESP32 reads temperature and humidity from the DHT22 and sends the measurements to Blynk Cloud for display.

**Wokwi simulation:** [Open Blink Lamp IoT](https://wokwi.com/projects/481853004417061889)

## Project Documentation

### Wokwi Circuit
![Wokwi ESP32 circuit](Images/Wokwi%20circuit.png)

### Blynk IoT Dashboard
![Blynk IoT dashboard](Images/Blynk%20Dashboard.png)

### ESP32 Serial Monitor
![ESP32 Serial Monitor](Images/Serial%20Monitor.png)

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
- Wi-Fi communication
- DHTesp library
- Blynk library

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
4. ESP32 reads the sensor values.
5. Sensor readings are transmitted to Blynk Cloud through virtual pins V4 and V5.
6. The Blynk dashboard displays the environmental measurements.
7. Users control the four LEDs through virtual pins V0–V3.
8. ESP32 receives the commands and updates the corresponding GPIO outputs.

## Communication Architecture

**Control path:** Blynk Dashboard → Blynk Cloud → ESP32 → LED outputs

**Monitoring path:** DHT22 → ESP32 → Blynk Cloud → Blynk Dashboard

## Testing & Results

The project was tested using the Wokwi simulator and Blynk IoT dashboard.

| Test | Expected Result | Status |
|---|---|---|
| ESP32 Wi-Fi connection | ESP32 connects to Wokwi Wi-Fi | Passed |
| Blynk Cloud connection | Device shows online status | Passed |
| Remote LED control | LEDs respond to dashboard switches | Passed |
| Temperature monitoring | Temperature data appears on dashboard | Passed |
| Humidity monitoring | Humidity data appears on dashboard | Passed |
| Sensor data update | Dashboard values follow changes to the DHT22 settings | Passed |

## Project Structure

```text
Blink-Lamp-IoT/
├── Images/
│   ├── Blynk Dashboard.png
│   ├── Serial Monitor.png
│   └── Wokwi circuit.png
├── Wokwi circuit.png
├── diagram.json
├── libraries.txt
├── sketch.ino
├── wokwi-project.txt
└── README.md
```

## How to Run

1. Open the [Wokwi project](https://wokwi.com/projects/481853004417061889).
2. Open the Blynk Template and device configuration.
3. Set your own Blynk Template ID, Template Name, and Auth Token in `sketch.ino`.
4. Confirm that the Blynk datastreams match the virtual pins listed above.
5. Start the Wokwi simulation.
6. Open the Blynk dashboard to control the LEDs and monitor temperature and humidity.

**Security note:** The public source code must use placeholder credentials. Never commit your personal Blynk Auth Token or other private credentials to a public GitHub repository.

## Skills Demonstrated

- Internet of Things (IoT)
- ESP32 programming
- Embedded systems
- Sensor integration
- Wi-Fi connectivity
- Blynk IoT Cloud integration
- Hardware simulation using Wokwi
- Real-time data monitoring

## Author

**Faiza Aulia Supriatna**

Electrical Engineering Graduate | IoT & Embedded Systems Enthusiast
