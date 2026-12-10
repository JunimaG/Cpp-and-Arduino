void setup() {
  Serial.begin(9600);
  
  // Llamamos a la función una sola vez al iniciar.
  bienvenida(); 
}

void loop() {
  /* No se hace nada en el loop, ya que la función 
     se llama solo una vez. */
}

void bienvenida() {
  Serial.println("Hola estudiantes!");
}
