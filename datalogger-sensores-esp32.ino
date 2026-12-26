// ESP32 data logger com NTP e JSON
#include <WiFi.h>
#include <WebServer.h>
#include <time.h>
const char* SSID = "SUA_REDE"; const char* SENHA = "SUA_SENHA";
WebServer server(80);
struct Amostra { long tempo; int luz; };
Amostra buf[50]; int idx = 0, total = 0;
void setup() {
  Serial.begin(115200); WiFi.begin(SSID, SENHA);
  while (WiFi.status() != WL_CONNECTED) delay(300);
  configTime(-3 * 3600, 0, "pool.ntp.org");
  server.on("/dados", []{
    String j = "["; int n = min(total, 50);
    for (int i = 0; i < n; i++) { Amostra a = buf[(idx - n + i + 50) % 50];
      j += "{\"tempo\":" + String(a.tempo) + ",\"luz\":" + String(a.luz) + "}" + (i < n - 1 ? "," : ""); }
    server.send(200, "application/json", j + "]");
  });
  server.begin();
}
void loop() {
  server.handleClient();
  static unsigned long ult = 0;
  if (millis() - ult > 5000) { ult = millis();
    buf[idx] = { (long)time(nullptr), analogRead(34) }; idx = (idx + 1) % 50; total++;
  }
}
