// Variable que contiene la letra "a".
char letra1 = 'a';

void setup(){
  Serial.begin(9600);
  Serial.println("Ingresar letra: ");
}

/* El if significa "Si" y el else 
   significa "Sino".                 */

void loop(){ 
  
  if (Serial.available()){ // llave 1
    
    // Leer la letra ingresada.
    char letraIngresada = Serial.read();
    
    // Mostrar letra ingresada.
    Serial.print("Letra ingresada: ");
    Serial.println(letraIngresada);
    
    if (letraIngresada == letra1){ // llave 2
      
      // La letra coincide con la variable. 
      Serial.println("Es la letra esperada: ");
      
    }/* llave 2 */ else { // llave 3
      
      // El caracter no coincide. 
      Serial.println("No es la letra esperada: ");
      
    } // llave 3
    
    Serial.println("Ingresar una letra: ");
    
  } // llave 1
  
}