void setup() {
  Serial.begin(9600);

  // Declaración y asignación de variables antes de la ejecución.
  int vNum1 = 2;
  int vNum2 = 5;

  /* Se evalúa si ambas condiciones se cumplen, el operador 
     lógico '&&' (AND) exige que las dos comparaciones sean 
     verdaderas. */
  if (vNum1 == 2 && vNum2 == 5) {
    Serial.println("OK");
  } else {
    Serial.println("no cumple con la condicion");
  }
}

void loop() {
  // No se requiere repetir el proceso.
}
