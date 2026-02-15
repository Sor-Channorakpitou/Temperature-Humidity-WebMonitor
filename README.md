🌡️ Temperature & Humidity Web Monitor

A simple IoT project that uses an ESP32 with a DHT22 sensor to read temperature and humidity, and displays the data on a web page you can access from any browser.

This creates a live web dashboard updated automatically. It’s great for monitoring room or outdoor temperature and humidity over Wi-Fi.

📋 Features

📶 Connects ESP32 to Wi-Fi

🌡️ Reads temperature (°C) from DHT22

💧 Reads humidity (%)

🌐 Hosts a web server to show real-time readings

🔄 Auto refresh every 2 seconds

📦 Hardware Required

ESP32 development board

DHT22 temperature & humidity sensor

10 kΩ pull-up resistor (if your DHT22 breakout doesn’t include one)

Jumper wires & breadboard

🔌 Wiring (ESP32 ↔ DHT22)
DHT22 Pin	ESP32 Pin
VCC	3.3V
DATA	GPIO 4 (or other digital pin)
GND	GND

Add a 10 kΩ resistor between VCC → DATA for reliable data communication.

⚙️ Installation

Clone the repository

git clone https://github.com/Sor-Channorakpitou/Temperature-Humidity-WebMonitor.git


Open the project in Arduino IDE, PlatformIO, or VS Code.

Install required libraries

DHT sensor library

Adafruit Unified Sensor

ESP32 board support libraries (via Arduino Board Manager)

Update your Wi-Fi credentials
In the main sketch, set:

const char* ssid = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";


Upload the sketch to your ESP32.

Open your Serial Monitor to see the IP address assigned by your router.

In a browser, visit:

http://<ESP32_IP_ADDRESS>


You will see the temperature & humidity web page.

🛠️ Web Page Behavior

The web page refreshes every 2 seconds to update readings automatically.

Example webpage content:

<meta charset='UTF-8'>
<h1>ESP32 Web Monitor</h1>
<p>Temperature: 31.80°C</p>
<p>Humidity: 55%</p>


Make sure <meta charset='UTF-8'> is present so special characters like ° display correctly in browsers.

💡 Notes & Tips

Ensure your ESP32 and sensor share a common ground.

Use a pull-up resistor (10 kΩ) for stable DHT22 data communication.

Avoid excessive delays in the main loop to keep the web interface responsive.

🧰 Libraries & Dependencies

ESP32 board support (Arduino core)

DHT sensor library (Adafruit)

WiFi (built-in for ESP32)

📄 License

This project is open-source — feel free to use, modify, and share.