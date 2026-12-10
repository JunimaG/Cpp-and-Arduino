// Función que enciende y apaga el LED con 1 segundo de latencia.
void encenderApagarLed() {
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println("LED encendido");
  delay(1000);
  digitalWrite(LED_BUILTIN, LOW);
  Serial.println("LED apagado");
}

void setup() {
  Serial.begin(9600);               
  pinMode(LED_BUILTIN, OUTPUT);     
  Serial.println("Esperando comando... (letra 'L' para activar LED)");
}

void loop() {
  
  // Si hay datos disponibles en el puerto serie.
  if (Serial.available() > 0) { 
    
    // Leer el carácter ingresado.
    char comando = Serial.read(); 
    
    // Convertir a mayúscula para evitar confusión.
    comando = toupper(comando);     

    if (comando == 'L') {
      Serial.println("Comando valido recibido: 'L'");
      
      // Llamar a la función si el comando es correcto.
      encenderApagarLed();         
    } else {
      Serial.print("Comando desconocido: '");
      Serial.print(comando);
      Serial.println("'. Intenta con la letra 'L'.");
    }
  }
}
