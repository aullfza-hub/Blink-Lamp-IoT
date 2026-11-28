# ESP32 Smart LED Control & Environmental Monitoring

An IoT-based project using ESP32 to control four LEDs remotely through the Blynk IoT platform while monitoring environmental temperature and humidity using a DHT22 sensor.

## Project Overview

This project demonstrates the implementation of an Internet of Things (IoT) system using an ESP32 microcontroller. The system integrates remote LED control and real-time environmental monitoring through the Blynk IoT Cloud platform.

Users can independently turn four LEDs ON or OFF through a Blynk dashboard. At the same time, the DHT22 sensor measures temperature and humidity, then sends the readings to the dashboard through an internet connection.

The project was developed and simulated using Wokwi.

## Project Simulation

**Wokwi Simulation:**  
[Open Blink Lamp Project](https://wokwi.com/projects/481853004417061889)

## Project Documentation

### 1. Wokwi Circuit

![Wokwi Circuit](Images/Wokwi%20circuit.png)

The circuit consists of an ESP32, a DHT22 temperature and humidity sensor, four LEDs, and four 220Ω current-limiting resistors.

### 2. Blynk IoT Dashboard

![Blynk Dashboard](Images/Blynk%20Dashboard.png)

The dashboard provides four independent switches to control the LEDs and displays real-time temperature and humidity readings.

### 3. Serial Monitor

![Serial Monitor](Images/Serial%20Monitor.png)

The Serial Monitor displays connection information and sensor readings during system operation.

## Features

- **Remote LED Control:** Independently control four LEDs through the Blynk IoT dashboard.
- **Temperature Monitoring:** Measure environmental temperature using a DHT22 sensor.
- **Humidity Monitoring:** Measure relative humidity using a DHT22 sensor.
- **Real-Time Data Transmission:** Send sensor readings to Blynk IoT Cloud through Wi-Fi.
- **IoT Connectivity:** Establish communication between ESP32 and the Blynk Cloud platform.

## Hardware Components

| Component | Quantity | Function |
|---|---:|---|
| ESP32 DevKit V4 | 1 | Main microcontroller |
| DHT22 Sensor | 1 | Temperature and humidity measurement |
| Red LED | 1 | Output indicator |
| Yellow LED | 1 | Output indicator |
| Green LED | 1 | Output indicator |
| Blue LED | 1 | Output indicator |
| 220Ω Resistor | 4 | LED current limiting |
| Jumper Wires | As needed | Electrical connections |

## Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| DHT22 Data | GPIO 15 |
| Red LED | GPIO 26 |
| Yellow LED | GPIO 27 |
| Green LED | GPIO 14 |
| Blue LED | GPIO 12 |

Each LED is connected in series with a 220Ω resistor to limit current.

## Software and Technologies

- **Arduino IDE / C++** – Embedded programming
- **Wokwi** – ESP32 circuit simulation
- **Blynk IoT** – Cloud platform and remote monitoring
- **Wi-Fi** – Wireless communication
- **DHTesp Library** – DHT22 sensor interface
- **Blynk Library** – ESP32 and Blynk Cloud integration

## Blynk Datastream Configuration

The project uses six virtual datastreams to exchange information between ESP32 and Blynk IoT Cloud.

| Virtual Pin | Datastream | Data Type | Function |
|---|---|---|---|
| V0 | Red LED | Integer | Red LED control |
| V1 | Yellow LED | Integer | Yellow LED control |
| V2 | Green LED | Integer | Green LED control |
| V3 | Blue LED | Integer | Blue LED control |
| V4 | Temperature | Double | Temperature data |
| V5 | Humidity | Double | Humidity data |

LED control uses integer values:
- `0` = OFF
- `1` = ON

Temperature and humidity values are transmitted periodically to the Blynk dashboard.

## System Workflow

1. ESP32 connects to the Wi-Fi network.
2. ESP32 establishes a connection with Blynk IoT Cloud.
3. The user operates the LED switches through the Blynk dashboard.
4. Blynk sends control commands to ESP32 through virtual pins V0–V3.
5. ESP32 processes the commands and controls the corresponding LEDs.
6. DHT22 measures temperature and humidity.
7. ESP32 reads the sensor data and transmits it to Blynk through V4 and V5.
8. The dashboard displays the latest sensor readings.

## Communication Architecture

The system uses two-way communication between ESP32 and Blynk IoT Cloud.

**Control Data Flow:**

Blynk Dashboard → Blynk Cloud → Wi-Fi → ESP32 → LEDs

**Sensor Data Flow:**

DHT22 → ESP32 → Wi-Fi → Blynk Cloud → Dashboard

## Testing and Results

The system was tested through Wokwi simulation and the Blynk IoT dashboard.

| Test Scenario | Expected Result | Status |
|---|---|---|
| ESP32 Wi-Fi connection | ESP32 connects to Wi-Fi | Successful |
| Blynk Cloud connection | ESP32 connects to Blynk Cloud | Successful |
| Red LED control | LED responds to dashboard switch | Successful |
| Yellow LED control | LED responds to dashboard switch | Successful |
| Green LED control | LED responds to dashboard switch | Successful |
| Blue LED control | LED responds to dashboard switch | Successful |
| Temperature monitoring | Temperature appears on dashboard | Successful |
| Humidity monitoring | Humidity appears on dashboard | Successful |

All implemented features were tested successfully in the simulation environment.

## Project Structure

```text
Blink-Lamp-IoT/
│
├── Images/
│   ├── Blynk Dashboard.png
│   ├── Serial Monitor.png
│   └── Wokwi circuit.png
│
├── diagram.json
├── libraries.txt
├── sketch.ino
├── wokwi-project.txt
└── README.md
```

## How to Run the Project

1. Open the [Wokwi Simulation](https://wokwi.com/projects/481853004417061889).
2. Open the `sketch.ino` file.
3. Configure the Blynk credentials:
   - `BLYNK_TEMPLATE_ID`
   - `BLYNK_TEMPLATE_NAME`
   - `BLYNK_AUTH_TOKEN`
4. Configure the Blynk datastreams according to the table above.
5. Start the simulation.
6. Open the Blynk IoT dashboard.
7. Test the four LED switches and monitor temperature and humidity readings.

**Important:** Use your own Blynk credentials. Do not publish your actual Auth Token, Template ID, or other private credentials in a public repository.

## Skills Demonstrated

- ESP32 Microcontroller Programming
- Embedded Systems
- Internet of Things (IoT)
- Sensor Integration
- Digital Input and Output Control
- Wi-Fi Communication
- Cloud-Based Monitoring
- Blynk IoT Platform
- Circuit Simulation and Testing

## Author

**Faiza Aulia Supriatna**  
Electrical Engineering

GitHub: [@aullfza-hub](https://github.com/aullfza-hub)

---

*This project was developed as a practical implementation of ESP32-based IoT systems, combining remote device control and environmental monitoring through cloud connectivity.*
