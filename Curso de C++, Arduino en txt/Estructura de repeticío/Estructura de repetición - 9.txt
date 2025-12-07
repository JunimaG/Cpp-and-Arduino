int a, b;
char comando;

void setup() {
  Serial.begin(9600);
  
  // Inicializa la semilla para random.
  randomSeed(analogRead(0));

  // Genera los dos números aleatorios.
  a = random(1, 11);     
  b = random(11, 21);    

  // Mostrar los números generados.
  Serial.print("a: ");
  Serial.println(a);
  Serial.print("b: ");
  Serial.println(b);

  Serial.println("Presiona la letra 'i' para mostrar el intervalo entre ambos.");
}

void loop() {
  if (Serial.available() > 0) {
    comando = Serial.read();

    if (comando == 'i' || comando == 'I') {
      Serial.println("Mostrando numeros del intervalo: ");
      for (int i = a; i <= b; i++) {
        Serial.println(i);
      }
      Serial.println("Fin del intervalo.");
    } else {
      Serial.println("Comando no reconocido. Usa 'i' para mostrar el intervalo.");
    }
  }
}
