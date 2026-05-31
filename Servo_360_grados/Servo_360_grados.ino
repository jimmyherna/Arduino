#include <Servo.h> // Librería para control de servos

// Declaración de objetos servo
Servo motor_izq;
Servo motor_der;

int tiempo = 1000; // Variable para controlar los retardos

// Prototipo de la función
void mueve_motores(int vel_a, int vel_b);

void setup() {
  // Inicialización de servos en pines PWM 9 y 10
  motor_der.attach(9);
  motor_izq.attach(10);
}

void loop() {
  mueve_motores(50, 50);   // Adelante
  delay(tiempo);
  
  mueve_motores(0, 0);     // Parar
  delay(tiempo);
  
  mueve_motores(-50, -50); // Atrás
  delay(tiempo);
  
  mueve_motores(0, 0);     // Parar
  delay(tiempo);
}

// Función para mapear valores de -100/100 a grados de 0/180
void mueve_motores(int vel_a, int vel_b) {
  // El servo de 360° interpreta 90 como detenido
  motor_der.write(map(vel_a, -100, 100, 0, 180));
  motor_izq.write(map(vel_b, 100, -100, 0, 180)); 
}
