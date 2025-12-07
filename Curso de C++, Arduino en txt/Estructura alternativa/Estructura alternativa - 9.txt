void setup() {
  Serial.begin(9600); 
  while (!Serial) {
    ; // Espera a que se establezca la conexión
  }
  Serial.println("Ingrese un valor:");
}

void loop() {
  
  // Verifica si hay datos disponibles en el puerto serie.
  if (Serial.available() > 0) {
    
    // Lee la línea ingresada.
    String entrada = Serial.readStringUntil('\n'); 
    
    // Convierte la entrada a entero.
    int a = entrada.toInt(); 

    // Verifica si el número es impar.
    if (a % 2 != 0) {
      Serial.println("valor impar");
    }

    // Mensaje opcional para indicar que terminó la evaluación
    Serial.println("Ingresar otro valor:");
  }
}
