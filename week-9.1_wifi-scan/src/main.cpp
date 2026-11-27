#include <WiFi.h>

void setup() {

    Serial.begin(115200);

    WiFi.mode(WIFI_STA); // mode on krna

    WiFi.disconnect(); //free krna if connected

    delay(1000);

}

void loop() { //scanning start

    Serial.println("Scanning WiFi networks...");

    int count = WiFi.scanNetworks();  //function range ma wifi scan kre ga

    if (count == 0) { // written kre ga jitne mile hain

        Serial.println("No networks found");

    }

    else {

        Serial.print("Networks found: ");

        Serial.println(count);

    }

    for (int i = 0; i < count; i++) { // count= total no of networks

        Serial.print("SSID: ");

        Serial.println(WiFi.SSID(i)); // ssid mtlb 0 wla

        Serial.print("RSSI: ");

        Serial.println(WiFi.RSSI(i));

        Serial.print("Channel: ");

        Serial.println(WiFi.channel(i));

        Serial.println("----------------"); // sary channels wifi k ssid, rssi

    }

    WiFi.scanDelete();

    delay(5000);

}