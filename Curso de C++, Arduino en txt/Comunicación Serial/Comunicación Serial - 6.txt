bool recibido = false;

void setup(){ // llave 1
  Serial.begin(9600);
} // llave 1

void loop(){ // llave 2
  if (Serial.available() > 0 && !recibido){ // llave 3
    
    // Lee el carácter.
    char c = Serial.read();  
    Serial.print("El caracter recibido fue: ");
    
    // Muestra el mensaje con el carácter.
    Serial.println(c);       
    recibido = true;
    
  } // llave 3
  
} // llave 2