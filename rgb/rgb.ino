// Definición de pines para el LED RGB
const int redPin = 9;
const int greenPin = 10;
const int bluePin = 11;

void setup() {
  // Inicializa los pines 9, 10 y 11 como salida usando un ciclo for
  for (int i = 9; i < 12; i++) {
    pinMode(i, OUTPUT);
  }
}

// Función para mezclar colores (R, G, B entre 0 y 255)
void Color(int R, int G, int B) {
  analogWrite(redPin, R);   // Rojo
  analogWrite(greenPin, G); // Verde
  analogWrite(bluePin, B);  // Azul
}

void loop() {
  // --- Modo Test ---
  // Rojo puro
  Color(255, 0, 0);
  delay(500);

  // Verde puro
  Color(0, 255, 0);
  delay(500);

  // Azul puro
  Color(0, 0, 255);
  delay(500);

  // Color aleatorio
  Color(random(255), random(255), random(255));
  delay(1000);
}
