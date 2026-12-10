void setup() {
  Serial.begin(9600);
  Serial.println("Carrera iniciada. El auto esta en pista...");
}

void loop() {
  for (int vuelta = 1; vuelta <= 50; vuelta++) {
    
    // Verificamos si hay datos disponibles en el puerto serie.
    if (Serial.available() > 0) {
      char comando = Serial.read();
      if (comando == 'F' || comando == 'f') {
        Serial.print("Carrera finalizada abruptamente en la vuelta numero: ");
        Serial.println(vuelta);
        Serial.println("Motivo: se recibio el comando de fin ('F').");
        break; 
      }
    }

    Serial.print("Vuelta numero: ");
    Serial.println(vuelta);
    delay(500);
  }

  // Mensaje final si se completan las 50 vueltas sin interrupción.
  Serial.println("Carrera completada con exito.");
  
  // Detiene el loop para no repetir la carrera.
  while (true); 
}
