#include <Arduino.h>
#include <WebServer.h>
#include <WiFi.h>
#include <DHT.h>

const char* ssid = "";
const char* password = "";

#define DHTPIN 4
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);
WebServer server(80);

void handleRoot() {

  float temp = dht.readTemperature();
  float hum  = dht.readHumidity();

  if (isnan(temp) || isnan(hum)) {
    temp = 0;
    hum  = 0;
  }

  String html = "<!DOCTYPE html><html><head>";
  html += "<meta charset='UTF-8'>";
  html += "<meta name='viewport' content='width=device-width, initial-scale=1.0'>";
  html += "<meta http-equiv='refresh' content='2'>";
  html += "<title>ESP32 Monitor</title>";

  html += "<style>";
  html += "*{margin:0;padding:0;box-sizing:border-box;font-family:Segoe UI,sans-serif;}";
  html += "body{height:100vh;display:flex;justify-content:center;align-items:center;";
  html += "background:linear-gradient(135deg,#1f4037,#99f2c8);}";

  html += "main{width:90%;max-width:420px;padding:40px 30px;border-radius:20px;";
  html += "backdrop-filter:blur(15px);background:rgba(255,255,255,0.15);";
  html += "box-shadow:0 20px 40px rgba(0,0,0,0.2);text-align:center;color:white;";
  html += "transition:0.3s;}";

  html += "main:hover{transform:translateY(-5px);";
  html += "box-shadow:0 30px 50px rgba(0,0,0,0.3);}";

  html += "h2{font-size:2rem;margin-bottom:25px;}";

  html += ".card{margin:15px 0;padding:15px;border-radius:12px;";
  html += "background:rgba(255,255,255,0.2);font-size:1.4rem;";
  html += "transition:0.3s;}";

  html += ".card:hover{background:rgba(255,255,255,0.35);transform:scale(1.05);}";

  html += "</style>";

  html += "</head><body>";
  html += "<main>";
  html += "<h2>🌡 ESP32 Web Monitor</h2>";
  html += "<div class='card'>Temperature: " + String(temp) + " °C</div>";
  html += "<div class='card'>Humidity: " + String(hum) + " %</div>";
  html += "</main>";
  html += "</body></html>";

  server.send(200, "text/html", html);
}

void setup() {
  Serial.begin(115200);
  dht.begin();

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.println("Connecting to WiFi...");
  }

  Serial.println("Connected!");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);
  server.begin();
}

void loop() {
  server.handleClient();
}
