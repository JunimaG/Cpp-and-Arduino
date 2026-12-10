void setup(){ // llave 1
  
  // Inicia la comunicacion serie a 9600 baudios.
  Serial.begin(9600);
  
} // llave 1

void loop(){ // llave 2
  
  // Muestra la palabra " Bienvenida" en consola.
  Serial.println("Bienvenida");
  
  /* Espera 5 segundos para moestra la palabra
     continuamente. */ 
  delay(5000);
  
} // llave 2