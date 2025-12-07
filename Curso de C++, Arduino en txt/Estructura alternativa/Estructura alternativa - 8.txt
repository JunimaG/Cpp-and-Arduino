void setup() {
  Serial.begin(9600);
  
  // Se pueden ir cambiando los valores.
  int a = 6;  
  int b = 2;
  int c = 5;

  if (a == 3) {
    Serial.println("valor 3");
  } else if (b == 4) {
    Serial.println("valor 4");
  } else if (c == 5) {
    Serial.println("valor 5");
  } else {
    Serial.println("No cumple la condición");
  }
}

void loop() {
  // No se necesita repetir el proceso
}
