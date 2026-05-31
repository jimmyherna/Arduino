// =====================================
// ROBOT SEGUIDOR DE LUZ
// CÓDIGO CORREGIDO
// =====================================

// ---------- Pines ----------
const int motor_iz  = 3;   // Motor izquierdo
const int motor_der = 5;   // Motor derecho

const int sensor_iz  = A0; // LDR izquierda
const int sensor_der = A1; // LDR derecha

// ---------- Configuración ----------
const int vel = 200;       // Velocidad motores (0-255)

// Umbral de luz
// Ajusta este valor según tus sensores
const int sens_umbral = 500;

// =====================================
// CONFIGURACIÓN INICIAL
// =====================================
void setup()
{
    Serial.begin(9600);

    pinMode(motor_iz, OUTPUT);
    pinMode(motor_der, OUTPUT);

    pinMode(sensor_iz, INPUT);
    pinMode(sensor_der, INPUT);
}

// =====================================
// FUNCIONES DE MOVIMIENTO
// =====================================

// Avanzar
void adelante()
{
    analogWrite(motor_iz, vel);
    analogWrite(motor_der, vel);
}

// Girar izquierda
void gira_izquierda()
{
    analogWrite(motor_iz, 0);
    analogWrite(motor_der, vel);
}

// Girar derecha
void gira_derecha()
{
    analogWrite(motor_iz, vel);
    analogWrite(motor_der, 0);
}

// Detener
void parar()
{
    analogWrite(motor_iz, 0);
    analogWrite(motor_der, 0);
}

// =====================================
// BUCLE PRINCIPAL
// =====================================
void loop()
{
    // Leer sensores
    int lectura_iz  = analogRead(sensor_iz);
    int lectura_der = analogRead(sensor_der);

    // Mostrar datos en monitor serial
    Serial.print("Izquierda: ");
    Serial.print(lectura_iz);

    Serial.print(" | Derecha: ");
    Serial.println(lectura_der);

    // =================================
    // LÓGICA DEL SEGUIDOR DE LUZ
    // =================================

    // Mucha luz en ambos sensores
    if ((lectura_iz < sens_umbral) &&
        (lectura_der < sens_umbral))
    {
        adelante();
    }

    // Luz a la izquierda
    else if (lectura_iz < sens_umbral)
    {
        gira_izquierda();
    }

    // Luz a la derecha
    else if (lectura_der < sens_umbral)
    {
        gira_derecha();
    }

    // Sin luz
    else
    {
        parar();
    }

    delay(100);
}
