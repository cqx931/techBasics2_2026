/***
This is a simple demo that reads from a dht server
***/

#include <DHT.h> 
const int DHT11_PIN =  7; // define DHT pin
DHT dht(DHT11_PIN, DHT11); // replace DHT11 with DHT11/DHT21 when using other DHT sensors

void setup(){
  Serial.begin(115200); 
  dht.begin();
}

void loop(){
  Serial.print("Temperature = ");
  Serial.print(dht.readTemperature());
  Serial.print(", Humidity = ");
  Serial.println(dht.readHumidity());
  delay(2000);
}
