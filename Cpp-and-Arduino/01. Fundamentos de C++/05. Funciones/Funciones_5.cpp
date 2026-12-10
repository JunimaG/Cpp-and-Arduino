// Función que enciende un LED en el pin indicado.
void encenderLed(int pin) {
  digitalWrite(pin, HIGH); 
}

void setup() {
  Serial.begin(9600); 
  
  // Se Puede cambiar este valor según el pin que quieras usar.
  int pinUsuario = 5;       
  pinMode(pinUsuario, OUTPUT); 
  Serial.print("Encendiendo LED en el pin ");
  Serial.println(pinUsuario);
  encenderLed(pinUsuario);  
}

void loop() {
  // No se necesita repetir nada en este ejercicio
}
