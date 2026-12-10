// Variable fija.
char letra = 'a';

// Variable para almacenar lo ingresado.
char entrada;

// Resultado de la comparación.
bool vResultado;          

void setup(){ // llave 1
  
  // Inicia la comunicación serial.
  Serial.begin(9600); 
  
} // llave 1

void loop(){ // llave 2
  if (Serial.available() > 0){ // llave 3
    
    // Leer letra ingresada.
    entrada = Serial.read();      
    
    // Comparar con 'a'.
    vResultado = (entrada == letra);   
    Serial.print("vResultado: ");
    
    // Imprimir resultado (1 o 0).
    Serial.println(vResultado);   
    
  } // llave 3
  
} // llave 2