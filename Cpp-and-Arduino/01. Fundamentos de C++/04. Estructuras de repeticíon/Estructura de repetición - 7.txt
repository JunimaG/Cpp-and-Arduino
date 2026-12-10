int numero;

void setup() {
  Serial.begin(9600);
  Serial.println("Ingrese un numero para generar su tabla de multiplicar: ");

  // Espera a que el usuario ingrese un numero.
  while (Serial.available() == 0) {}
  numero = Serial.parseInt();

  Serial.print("Generando tabla del: ");
  Serial.println(numero);

  for (int i = 1; i <= 10; i++) {
    int resultado = numero * i;
    Serial.print(numero);
    Serial.print(" x ");
    Serial.print(i);
    Serial.print(" = ");
    Serial.println(resultado);
  }

  Serial.println("Se finalizo el proceso.");
}

void loop() {
  // No se repite
}
