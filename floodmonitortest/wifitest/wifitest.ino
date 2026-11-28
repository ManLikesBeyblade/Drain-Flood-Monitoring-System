#include <WiFi.h>

// Wi-Fi credentials
const char* ssid = "";
const char* password = "";

void setup() {

    Serial.begin(115200);

    delay(1000);

    Serial.println();
    Serial.println("Flood Monitor - WiFi Test");

    // Start Wi-Fi connection
    WiFi.begin(ssid, password);

    Serial.print("Connecting to WiFi");

    // Wait for connection
    while (WiFi.status() != WL_CONNECTED) {

        delay(500);
        Serial.print(".");
    }

    Serial.println();
    Serial.println("Connected successfully!");

    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());

    Serial.print("Signal Strength: ");
    Serial.print(WiFi.RSSI());
    Serial.println(" dBm");
}

void loop() {

    // Check connection
    if (WiFi.status() != WL_CONNECTED) {

        Serial.println("WiFi disconnected!");

        WiFi.reconnect();
    }

    delay(5000);
    Serial.print(WiFi.RSSI());
    Serial.println(" dBm");
}