// Controla si ya se recibió un carácter.
bool recibido = false;  

void setup(){ // llave 1
  Serial.begin(9600);
} // llave 1

void loop() { // llave 2
  if (Serial.available() > 0 && !recibido){ // llave 3
    
    // Lee el primer carácter
    char c = Serial.read(); 
    
    // Lo reenvía a la consola.
    Serial.println(c); 
    
    // Evita futuras lecturas.
    recibido = true;    
    
  } // llave 3
  
} // llave 2