// Declaramos un vector de 10 elementos.
int numerosPares[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};

void setup() {
  Serial.begin(9600);
  delay(1000); 

  // a. Mostrar todos los elementos.
  Serial.println("a) Todos los elementos:");
  for (int i = 0; i < 10; i++) {
    Serial.print("Elemento ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(numerosPares[i]);
  }

  // b. Mostrar los primeros 5 elementos.
  Serial.println("\nb) Primeros 5 elementos:");
  for (int i = 0; i < 5; i++) {
    Serial.print("Elemento ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(numerosPares[i]);
  }

  // c. Mostrar los elementos de mayor a menor.
  Serial.println("\nc) Elementos de mayor a menor:");
  for (int i = 9; i >= 0; i--) {
    Serial.print("Elemento ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(numerosPares[i]);
  }

  // d. Mostrar solo el quinto elemento (índice 4).
  Serial.println("\nd) Quinto elemento del vector:");
  Serial.print("Elemento 4: ");
  Serial.println(numerosPares[4]);
}

void loop() {
  // No se necesita repetir nada
}
