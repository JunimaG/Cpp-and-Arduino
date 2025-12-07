const int ledVerde = 3;
const int ledAmarillo = 4;
const int ledRojo = 5;

int notas[10];
float promedio = 0;

void setup() {
  Serial.begin(9600);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarillo, OUTPUT);
  pinMode(ledRojo, OUTPUT);

  // Cargar notas aleatorias entre 1 y 10.
  for (int i = 0; i < 10; i++) {
    notas[i] = random(1, 11);
    promedio += notas[i];
  }

  promedio /= 10;

  Serial.print("Promedio del curso: ");
  Serial.println(promedio);

  int parpadeos = int(promedio);

  if (promedio > 8) {
    Serial.println("Curso Excelente");
    parpadearLED(ledVerde, parpadeos);
  } else if (promedio > 6) {
    Serial.println("Curso Muy Bueno");
    parpadearLED(ledAmarillo, parpadeos);
  } else if (promedio > 3) {
    Serial.println("Curso Regular");
    parpadearLED(ledRojo, parpadeos);
  } else {
    Serial.println("Curso Insuficiente");
    // Podrías agregar otro LED o mensaje si lo deseas.
  }
}

void loop() {
  // No se necesita repetir.
}

void parpadearLED(int pin, int veces) {
  for (int i = 0; i < veces; i++) {
    digitalWrite(pin, HIGH);
    delay(500);
    digitalWrite(pin, LOW);
    delay(500);
  }
}
