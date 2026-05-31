int valor0=0, valor1=0;
int pin0=A0, pin1=A1;
int d2=2, d3=3;
int motor0=13, motor1=12;

void setup() {
  Serial.begin(9600);
  pinMode(motor0, OUTPUT);
  pinMode(motor1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
}

void loop() {
  valor0 = analogRead(pin0);
  Serial.println(valor0);

  valor1 = analogRead(pin1);
  Serial.println(valor1);

  if (valor0 > 50) {
    digitalWrite(motor0, HIGH);
    digitalWrite(d2, HIGH);
  }
  else {
    digitalWrite(motor0, LOW);
    digitalWrite(d2, LOW);
  }

  if (valor1 > 50) {
    digitalWrite(motor1, HIGH);
    digitalWrite(d3, HIGH);
  }
  else {
    digitalWrite(motor1, LOW);
    digitalWrite(d3, LOW);
  }
}