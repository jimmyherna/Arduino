//---------------------------------------------
#include <Servo.h> // Incluir la librería Servo

Servo servo1; // Crear objeto tipo Servo llamado servo1
int angulo = 0;

void setup()
{
  servo1.attach(9); // Conectar servo1 al pin 9
}

void loop()
{
  // Movimiento de 0 a 180 grados
  for(angulo = 0; angulo <= 180; angulo++) { 
    servo1.write(angulo);
    delay(10); // Reducido de 25 a 10 para mayor velocidad
  }
  
  // Movimiento de 180 a 0 grados
  for(angulo = 180; angulo >= 0; angulo--) { 
    servo1.write(angulo);
    delay(10); // Reducido de 25 a 10 para mayor velocidad
  }
}
