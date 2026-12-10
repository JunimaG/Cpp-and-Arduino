// Definimos el tamaño del array.
const int TAM = 10;

// Array para almacenar los números.
int datos[TAM];  

// Función para cargar datos desde el puerto serie.
void cargarDatos() {
  Serial.println("Por favor, ingrese 10 numeros:");
  
  // Recorremos el array para llenar cada posición.
  for (int i = 0; i < TAM; i++) {
    while (Serial.available() == 0) {
      // Espera a que haya datos disponibles.
    }
    
    // Leemos el número ingresado y lo guardamos en el array.
    datos[i] = Serial.parseInt();  
    
    // Confirmamos al usuario que el dato fue almacenado.
    Serial.print("Dato ");
    Serial.print(i + 1);
    Serial.print("almacenado: ");
    Serial.println(datos[i]);
  }
  Serial.println("Carga completa.");
}

// Función para mostrar los datos almacenados.
void mostrarDatos() {
  Serial.println("Los datos almacenados son: ");
  
  // Recorremos el array y mostramos cada valor con su posición.
  for (int i = 0; i < TAM; i++) {
    Serial.print("Posicion ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(datos[i]);
  }
}

void setup() {
  Serial.begin(9600);
  delay(1000); 

  // Llamamos a la función para ingresar los datos.
  cargarDatos();

  // Llamamos a la función para mostrar los datos.
  mostrarDatos();
}

void loop() {
  // No se necesita repetir nada en este caso }
