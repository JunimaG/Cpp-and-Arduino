const int TAMANIO = 20;
int numeros[TAMANIO];

/* Función para cargar el array con valores 
   aleatorios entre 1 y 50. */    
void cargarArray() {
  for (int i = 0; i < TAMANIO; i++) {
    
    // random(1,51) genera entre 1 y 50 inclusive.
    numeros[i] = random(1, 51); 
  }
}

// Función para encontrar el valor máximo
int obtenerMaximo() {
  int maximo = numeros[0];
  for (int i = 1; i < TAMANIO; i++) {
    if (numeros[i] > maximo) {
      maximo = numeros[i];
    }
  }
  return maximo;
}

// Función para encontrar el valor mínimo
int obtenerMinimo() {
  int minimo = numeros[0];
  for (int i = 1; i < TAMANIO; i++) {
    if (numeros[i] < minimo) {
      minimo = numeros[i];
    }
  }
  return minimo;
}

void setup() {
  Serial.begin(9600);
  
  // Semilla para generar números aleatorios.
  randomSeed(analogRead(0)); 

  cargarArray();

  Serial.println("Valores generados:");
  for (int i = 0; i < TAMANIO; i++) {
    Serial.print(numeros[i]);
    Serial.print(" ");
  }
  Serial.println();

  int maximo = obtenerMaximo();
  int minimo = obtenerMinimo();

  Serial.print("Valor máximo: ");
  Serial.println(maximo);
  Serial.print("Valor mínimo: ");
  Serial.println(minimo);
}

void loop() {
  // No se necesita repetir nada en loop para este ejercicio. 
}
