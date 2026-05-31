const int Echo = 5;
const int Trig = 4;
const int led = 7;

int pausa;

// Función para medir la distancia
int ping(int Trig, int Echo){
  long tiempo, distancia;
  digitalWrite(Trig, LOW);
  delayMicroseconds(4);
  digitalWrite(Trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(Trig, LOW);
  
  tiempo = pulseIn(Echo, HIGH);
  distancia = tiempo * 10 / 292 / 2;
  return distancia;
}

void setup() {
  Serial.begin(9600);
  pinMode(Trig, OUTPUT);
  pinMode(Echo, INPUT);
  pinMode(led, OUTPUT);
}

void loop() {
  // Llamamos a la función ping y guardamos el resultado
  int distanciaActual = ping(Trig, Echo);
  
  // Mostramos la distancia en el monitor serie
  Serial.print("Distancia: ");
  Serial.print(distanciaActual);
  Serial.println(" cm");
  
  // Lógica para el LED (puedes cambiar el 10 por la distancia que quieras)
  if (distanciaActual <= 10 && distanciaActual > 0) {
    digitalWrite(led, HIGH);
  } else {
    digitalWrite(led, LOW);
  }
  
  delay(200); // Pequeña pausa para que las lecturas sean estables
}

