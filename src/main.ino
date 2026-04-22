#include <DHT.h>

#define DHTPIN 15
#define DHTTYPE DHT22
#define RELAY_PIN 2

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(RELAY_PIN, OUTPUT);
}

void loop() {
  float umidade = dht.readHumidity();

  if (isnan(umidade)) {
  Serial.println("Erro ao ler DHT!");
  return;
}

  Serial.print("Umidade: ");
  Serial.println(umidade);

  if (umidade < 50) {
    digitalWrite(RELAY_PIN, HIGH);
  } else {
    digitalWrite(RELAY_PIN, LOW);
  }

  delay(2000);
}
