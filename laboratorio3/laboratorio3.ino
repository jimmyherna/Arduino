// La función setup se ejecuta una sola vez al encender el Arduino
void setup()
{
  pinMode(13, OUTPUT); // Configura el pin 13 como salida (donde suele haber un LED integrado)
  pinMode(6, INPUT);   // Configura el pin 6 como entrada (para leer un botón o sensor)
}

// La función loop se repite infinitamente mientras el Arduino tenga energía
void loop()
{
  // Creamos una variable entera llamada 'valor' y le asignamos 
  // lo que el Arduino "lee" en el pin 6 (puede ser HIGH o LOW)
  int valor = digitalRead(6); 

  // Enviamos al pin 13 el mismo estado que leímos en el pin 6.
  // Si 'valor' es HIGH, el pin 13 se enciende. Si es LOW, se apaga.
  digitalWrite(13, valor);
}
