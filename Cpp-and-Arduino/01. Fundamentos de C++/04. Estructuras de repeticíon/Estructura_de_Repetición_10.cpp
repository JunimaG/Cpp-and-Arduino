int a = 0;
int b = 0;
bool recibido = false;

void setup() {
  Serial.begin(9600);
  Serial.println("Ingrese dos numeros separados por ENTER: ");
}

void loop() {
  if (Serial.available() > 0 && !recibido) {
    a = Serial.parseInt();
    delay(500); 
    b = Serial.parseInt();
    recibido = true;

    Serial.print("Primer numero ingresado: ");
    Serial.println(a);
    Serial.print("Segundo numero ingresado: ");
    Serial.println(b);

    if (a == b) {
      Serial.println("Ambos numeros son iguales. No hay rango para evaluar multiplos.");
    } else {
      int inicio = min(a, b);
      int fin = max(a, b);

      Serial.print("Multiplos de 3 entre: ");
      Serial.print(inicio);
      Serial.print(" y ");
      Serial.print(fin);
      Serial.println(":");

      for (int i = inicio; i <= fin; i++) {
        if (i % 3 == 0) {
          Serial.println(i);
        }
      }
    }

    Serial.println("Proceso finalizado.");
  }
}
