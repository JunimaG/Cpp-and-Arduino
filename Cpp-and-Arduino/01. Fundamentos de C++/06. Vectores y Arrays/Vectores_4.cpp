const int TAM = 10;
int datos[TAM];  // Array para almacenar los datos.

void setup() {
  Serial.begin(9600);
  Serial.println("Ingrese 10 numeros separados por ENTER:");
}

void loop() {
  
  /* Primero se llama a la función para cargar los datos,
     Segundo se llama a la función para imprimirlos y por
     ultimo se Detiene el loop para evitar repetir. */
  cargarDatos(); 
  imprimirDatos();     
  while (true);        
}

// Función para cargar datos desde el puerto serie.
void cargarDatos() {
  int contador = 0;
  while (contador < TAM) {
    if (Serial.available() > 0) {
      String entrada = Serial.readStringUntil('\n');
      entrada.trim();  // Elimina espacios en blanco.
      int numero = entrada.toInt();
      datos[contador] = numero;
      Serial.print("Dato ");
      Serial.print(contador + 1);
      Serial.print("cargado: ");
      Serial.println(numero);
      contador++;
    }
  }
}

// Función para imprimir los datos almacenados.
void imprimirDatos() {
  Serial.println("\nDatos almacenados:");
  for (int i = 0; i < TAM; i++) {
    Serial.print("Elemento ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(datos[i]);
  }
}
