void setup() {
pinMode(13, OUTPUT);
}
void loop() {
digitalWrite(13, HIGH); // enciende
delay(1000); // retardo 1 segundo
digitalWrite(13, LOW); // apaga LOW
delay(1000); // retardo 1 segundo
}
