int sale = 0;

void setup() {
  for(sale = 6; sale < 14; sale++) {
    pinMode(sale, OUTPUT); // Pines 6 al 13 como salida
  }
}

void loop() {

  // Ida (de 6 a 13)
  for(sale = 6; sale < 14; sale++) {
    digitalWrite(sale, HIGH); // Enciende LED
    delay(100);
    digitalWrite(sale, LOW);  // Apaga LED
    delay(100);
  }

  // Vuelta (de 13 a 7)
  for(sale = 13; sale > 6; sale--) {
    digitalWrite(sale, HIGH); // Enciende LED
    delay(100);
    digitalWrite(sale, LOW);  // Apaga LED
    delay(100);
  }
}
