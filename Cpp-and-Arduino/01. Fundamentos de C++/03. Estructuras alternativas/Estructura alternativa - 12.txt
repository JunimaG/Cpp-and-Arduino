void setup() {
  Serial.begin(9600); 
  Serial.println("Ingrese la temperatura:");
}

void loop() {
  
  // Verifica si hay datos disponibles en el puerto serie.
  if (Serial.available() > 0) {
    
    // Lee la línea completa.
    String input = Serial.readStringUntil('\n'); 
    
    // Convierte el texto a número decimal.
    float T = input.toFloat(); 
    
    // Muestra el valor ingresado con el símbolo °C.
    Serial.print("Temperatura ingresada: ");
    Serial.print(T);
    Serial.println(" °C");

    // Clasificación de la temperatura (T).
    if (T > 60) {
      Serial.println("Temperatura alta");
    } else if (T > 40) {
      Serial.println("Temperatura media alta");
    } else if (T > 20) {
      Serial.println("Temperatura media");
    } else {
      Serial.println("Temperatura baja");
    }

    Serial.println("Ingrese otra temperatura:");
  }
}
