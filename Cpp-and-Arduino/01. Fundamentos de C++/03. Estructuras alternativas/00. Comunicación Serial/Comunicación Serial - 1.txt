void setup(){ // llave 1 
  
  // Inicia la comunicacion serie a 9600 baudios.
  Serial.begin(9600);
  
} // llave 1

void loop(){ // llave 2
  
  // Envia el número 43 a la consola serie.
  Serial.println("43");
  
  /* Espera 5 segundos para enviar el número
     continuamente. */
  delay(5000);
  
} // llave 2