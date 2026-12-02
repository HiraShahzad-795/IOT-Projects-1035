# ESP32 Wi-Fi Connection Using Static IP Address

## Project Overview

This project demonstrates how to connect an ESP32 development board to a Wi-Fi network using a Static IP Address instead of automatically obtaining an IP address through DHCP.

The ESP32 is configured in Station (STA) mode. A static IP address, gateway, subnet mask, and DNS addresses are assigned using the `WiFi.config()` function before establishing the Wi-Fi connection.

After connecting successfully, the ESP32 displays its network configuration details in the Serial Monitor.

## Objectives

- Connect ESP32 to a Wi-Fi network in Station (STA) mode.
- Configure a Static IP address.
- Set the gateway and subnet mask.
- Configure primary and secondary DNS addresses.
- Establish a Wi-Fi connection using `WiFi.begin()`.
- Display network information through the Serial Monitor.
- Test the project using Wokwi and physical ESP32 hardware.

## Hardware and Software Requirements

### Hardware
- ESP32 Development Board
- USB Cable
- Laptop or Computer
- Android Mobile Hotspot (for physical testing)

### Software
- Visual Studio Code
- PlatformIO IDE Extension
- Wokwi Simulator
- Arduino Framework
- Serial Monitor

## Network Configuration

The following configuration was used in the Wokwi simulation:

| Parameter | Value |
|---|---|
| Wi-Fi SSID | Wokwi-GUEST |
| Password | Empty |
| Static IP Address | 10.151.79.208 |
| Gateway | 10.151.79.100 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

**Note:** For physical hardware testing, the static IP, gateway, and subnet mask must match the Android hotspot's network configuration. Do not reuse the Wokwi network values on the physical hotspot.

## Working Procedure

1. Initialize serial communication at 115200 baud.
2. Set the ESP32 to Station (STA) mode using `WiFi.mode(WIFI_STA)`.
3. Define the static IP address, gateway, subnet mask, and DNS addresses.
4. Configure the network using `WiFi.config()`.
5. Start the Wi-Fi connection using `WiFi.begin()`.
6. Check the connection status using `WiFi.status()` and `WL_CONNECTED`.
7. After a successful connection, display the network details in the Serial Monitor.

## Important Functions

| Function | Purpose |
|---|---|
| `WiFi.mode(WIFI_STA)` | Sets ESP32 to Station mode. |
| `WiFi.config()` | Configures static IP settings. |
| `WiFi.begin()` | Starts the Wi-Fi connection. |
| `WiFi.status()` | Checks the Wi-Fi connection status. |
| `WiFi.localIP()` | Returns the assigned IP address. |
| `WiFi.gatewayIP()` | Returns the gateway address. |
| `WiFi.subnetMask()` | Returns the subnet mask. |
| `WiFi.dnsIP()` | Returns the DNS address. |

## Expected Serial Monitor Output

The Wokwi simulation successfully produced the following output:

```text
Configuring Static IP...
Static IP Configured Successfully!
Connecting...
Connected Successfully!
--------------------------
IP Address: 10.151.79.208
Gateway: 10.151.79.100
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4
--------------------------
```

## DHCP vs Static IP

| DHCP IP | Static IP |
|---|---|
| IP address is assigned automatically. | IP address is configured manually. |
| Usually managed by a DHCP server. | Configured by the network administrator or user. |
| May change over time. | Remains the same until changed. |
| Requires less manual configuration. | Requires correct network settings. |

## Project Files

```text
ESP32-Static-IP-Homework/
│
├── src/
│   └── main.cpp
│
├── platformio.ini
├── diagram.json
├── wokwi.toml
└── README.md
```

## Conclusion

In this project, the ESP32 was successfully configured to connect to a Wi-Fi network using a Static IP address. The `WiFi.config()` function was used before `WiFi.begin()` to configure the network settings manually.

The ESP32 successfully connected to the Wokwi Wi-Fi network and displayed its IP address, gateway, subnet mask, and DNS addresses in the Serial Monitor.

This project helped demonstrate the practical implementation of Static IP configuration in an ESP32-based IoT system.