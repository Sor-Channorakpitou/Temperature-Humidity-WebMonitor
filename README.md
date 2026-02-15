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

If you want, I can also generate a PlatformIO version or help set up MQTT or Cloud dashboards for this project!

one readme file

Here is a clean, professional single README.md file you can copy directly into your repository:

🌡️ Temperature & Humidity Web Monitor (ESP32 + DHT22)

A simple IoT project using an ESP32 and DHT22 sensor to measure temperature and humidity, then display the data on a live web page accessible from any device on the same Wi-Fi network.

This project demonstrates:

Sensor data reading

ESP32 Wi-Fi connection

Embedded web server hosting

Real-time browser monitoring

🚀 Features

📶 Connects ESP32 to Wi-Fi

🌡️ Reads temperature (°C)

💧 Reads humidity (%)

🌐 Hosts a web server

🔄 Auto-refresh web page every 2 seconds

🖥️ View data from phone or computer browser

🧰 Hardware Required

ESP32 development board

DHT22 temperature & humidity sensor

10kΩ resistor (if using bare DHT22 sensor)

Breadboard and jumper wires

🔌 Wiring Diagram
DHT22 → ESP32
DHT22 Pin	ESP32 Pin
VCC	3.3V
DATA	GPIO 4
GND	GND


📦 Installation & Setup
1️⃣ Clone Repository
git clone https://github.com/Sor-Channorakpitou/Temperature-Humidity-WebMonitor.git

2️⃣ Open in Arduino IDE

Install ESP32 board package

Install required libraries:

DHT sensor library (Adafruit)

Adafruit Unified Sensor

3️⃣ Configure Wi-Fi

Edit the code:

const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

4️⃣ Upload Code

Select ESP32 board

Select correct COM port

Upload sketch

5️⃣ Open Web Page

After uploading:

Open Serial Monitor

Copy the IP address shown

Open browser and go to:

http://ESP32_IP_ADDRESS


You will see live temperature and humidity readings.

🌐 Example Output
ESP32 Web Monitor

Temperature: 31.80°C
Humidity: 55 %


The page refreshes automatically every 2 seconds.

🛠 How It Works

ESP32 connects to Wi-Fi.

DHT22 reads temperature and humidity.

ESP32 runs a simple HTTP web server.

Browser requests the page.

ESP32 sends HTML with live sensor data.

⚠️ Important Notes

Use 3.3V, not 5V.

Ensure common ground between ESP32 and DHT22.

Add <meta charset='UTF-8'> in HTML to properly display the ° symbol.

Avoid long delays in the loop to keep server responsive.

📚 Libraries Used

WiFi (ESP32 built-in)

WebServer (ESP32 built-in)

DHT sensor library by Adafruit

🎯 Future Improvements

Use AJAX instead of page refresh

Add data logging

Store readings in database

Add MQTT support

Deploy to cloud dashboard

📄 License

This project is open-source and free to use for learning and development.
