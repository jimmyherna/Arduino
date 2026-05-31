import processing.serial.*;    // Importamos la librería para comunicación serial

Serial elPuerto;                // Objeto para controlar el puerto

void setup() {
  size(400, 200);               // Ventana un poco más grande para interactuar mejor
  
  // Imprime la lista de puertos en la consola para ayudarte a identificar el tuyo
  printArray(Serial.list());
  
  // IMPORTANTE: Asegúrate de que Serial.list()[0] corresponda al puerto COM de tu Arduino.
  // Si no funciona, cambia el [0] por el número de índice que aparezca en tu consola.
  String nombrePuerto = Serial.list()[0]; 
  elPuerto = new Serial(this, nombrePuerto, 9600);
  
  textAlign(CENTER, CENTER);
  textSize(16);
}

void draw() {
  background(40);               // Color de fondo gris oscuro por defecto
  fill(255);
  text("Presiona las teclas 1, 2 o 3 para alternar los LEDs", width/2, height/2);
}

// Desencadena el evento cada vez que presionas y sueltas una tecla
void keyReleased() {
  // Validamos que solo envíe datos si se presionan los números correspondientes
  if (key == '1' || key == '2' || key == '3') {
    elPuerto.write(key);        // Manda al puerto serial el carácter de la tecla ('1', '2' o '3')
    
    // Destello visual rápido en la ventana para saber que se envió la señal
    background(255); 
  }
}
