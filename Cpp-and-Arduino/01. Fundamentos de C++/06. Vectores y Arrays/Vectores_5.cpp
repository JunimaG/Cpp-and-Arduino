// Array para almacenar las 10 notas.
int notas[10];

// Índice para recorrer el array.
int indice = 0; 

void setup() {
  Serial.begin(9600);
  Serial.println("Ingrese 10 notas (valores entre 0 y 10):");
}

void loop() {
  
  // Cargar notas desde el puerto serie.
  if (Serial.available() > 0 && indice < 10) {
    String entrada = Serial.readStringUntil('\n');
    int nota = entrada.toInt();

    if (nota >= 0 && nota <= 10) {
      notas[indice] = nota;
      Serial.print("Nota: ");
      Serial.print(indice + 1);
      Serial.print(" almacenada: ");
      Serial.println(nota);
      indice++;
    } else {
      Serial.println("Nota inválida.");
    }

    // Si ya se cargaron las 10 notas, imprimirlas.
    if (indice == 10) {
      Serial.println("\nNotas ingresadas:");
      for (int i = 0; i < 10; i++) {
        Serial.print("Alumno ");
        Serial.print(i + 1);
        Serial.print(": ");
        Serial.println(notas[i]);
      }

      // Reiniciar para permitir otra carga si se desea.
      indice = 0;
      Serial.println("\nPuede ingresar otras 10 notas:");
    }
  }
}
