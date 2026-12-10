void setup(){ // llave 1
  
  // Inicia la comunicación serie a 9600 baudios.
  Serial.begin(9600);
  
} // llave 1

void loop(){ // llave 2
  
  // Muestra la palabra "Alive" en consola.
  Serial.println("Alive");
  
  /* Espera de 1 segundo para moestrar 
     continuamente la palabra. */
  delay(1000);
  
} // llave 2