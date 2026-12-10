// Configuración de pines
const int ledVerde = 3;
const int ledAmarillo = 4;

// Función para encender y apagar un LED
void parpadearLed(int pinLed, int cantidadVeces) {
  for (int i = 0; i < cantidadVeces; i++) {
    digitalWrite(pinLed, HIGH);
    delay(500);
    digitalWrite(pinLed, LOW);
    delay(500);
  }
}

// Función para evaluar paridad y activar LED correspondiente
void evaluarNumero(int numero) {
  if (numero % 2 == 0) {
    Serial.println("Numero par detectado. Activando LED verde...");
    parpadearLed(ledVerde, 3);
  } else {
    Serial.println("Numero impar detectado. Activando LED amarillo...");
    parpadearLed(ledAmarillo, 3);
  }
}

void setup() {
  Serial.begin(9600);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarillo, OUTPUT);
  Serial.println("Ingrese un numero del 1 al 9:");
}

void loop() {
  if (Serial.available() > 0) {
    char entrada = Serial.read();
    int numero = entrada - '0'; 

    if (numero >= 1 && numero <= 9) {
      evaluarNumero(numero);
    } else {
      Serial.println("Numero invalido. Por favor ingrese un valor entre 1 y 9.");
    }

    // Espera para evitar múltiples lecturas
    delay(1000);
    Serial.println("Ingrese otro numero del 1 al 9:");
  }
}
