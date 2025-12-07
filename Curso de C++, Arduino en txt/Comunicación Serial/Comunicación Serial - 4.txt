void setup(){ // llave 1
  
  // Inicializa la comunicación serial.
  Serial.begin(9600);  
  
} // llave 1

void loop(){ // llave 2
  
  if (Serial.available() > 0){ // llave 3
    
    // Lee un carácter desde la consola.
    char c = Serial.read();  
    
  } // llave 3
    
} // llave 2