const int Potenciometro = A0;
const int MotorPWM = 9;

void setup() {
  Serial.begin(9600);
  pinMode(MotorPWM, OUTPUT);
}

void loop() {
  int valorPOT = analogRead(Potenciometro);
  
  // Esta es la mejora clave respecto al anterior
  int valorPWM = map(valorPOT, 0, 1023, 0, 255);
  
  analogWrite(MotorPWM, valorPWM);
  
  Serial.print("Valor Potenciometro: ");
  Serial.print(valorPOT);
  Serial.print(" - Valor PWM: ");
  Serial.println(valorPWM);
  
  delay(10);
}