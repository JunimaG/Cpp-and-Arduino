// Declaración de la función para encender el LED.
void encenderLed() {
  
  // Enciende el LED conectado al pin 3.
  digitalWrite(3, HIGH); 
}

void setup() {
  
  // Configura el pin 3 como salida.
  pinMode(3, OUTPUT); 
  
  // Llama a la función para encender el LED.
  encenderLed();      
}

void loop() {
  // No se necesita repetir nada en el loop para este ejercicio
}
