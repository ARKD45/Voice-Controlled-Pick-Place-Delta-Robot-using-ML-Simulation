#include <WiFi.h>
#include <PubSubClient.h>

#define WIFI_SSID "moto g60"
#define WIFI_PASS "11111111"

#define MQTT_BROKER "0305e982ad8e4bf986ef987779e87f1a.s1.eu.hivemq.cloud"
#define MQTT_PORT 8884
#define MQTT_USER "ARKD45"
#define MQTT_PASS "Hitman__45!"
#define MQTT_TOPIC "voice/commands"

#define START_PIN  15
#define STOP_PIN   16

WiFiClient espClient;
PubSubClient client(espClient);

void callback(char* topic, byte* payload, unsigned int length) {
    String command = "";
    for (int i = 0; i < length; i++) {
        command += (char)payload[i];
    }

    if (command == "go") {
        digitalWrite(START_PIN, HIGH);
        digitalWrite(STOP_PIN, LOW);
    } 
    else if (command == "stop") {
        digitalWrite(START_PIN, LOW);
        digitalWrite(STOP_PIN, HIGH);
    }
}

void setup() {
    pinMode(START_PIN, OUTPUT);
    pinMode(STOP_PIN, OUTPUT);

    WiFi.begin(WIFI_SSID, WIFI_PASS);
    while (WiFi.status() != WL_CONNECTED) {
        delay(1000);
        Serial.println("Connecting to WiFi...");
    }

    client.setServer(MQTT_BROKER, MQTT_PORT);
    client.setCallback(callback);
    while (!client.connected()) {
        client.connect("ESP32_Client", MQTT_USER, MQTT_PASS);
    }
    client.subscribe(MQTT_TOPIC);
}

void loop() {
    client.loop();
}
