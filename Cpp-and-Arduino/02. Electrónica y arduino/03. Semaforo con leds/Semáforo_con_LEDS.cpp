/* El código controlar un semáforo LED. */
   ------------------------------------
   
void setup(){

  /* Configura: 
     pin 3 como salida (LED rojo),
     pin 4 como salida (LED amarillo),
     pin 5 como salida (LED verde)      */
     
  pinMode(3, OUTPUT); 
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
     
} 

void loop(){
  
  // Enciende el LED.
  digitalWrite(3, HIGH);
  delay(1000);
  
  // Apaga el LED.
  digitalWrite(3, LOW);
  delay(1000); 
  
  // Se repite lo mismo para led amarillo y verde.
  digitalWrite(4, HIGH);
  delay(1000); 
  digitalWrite(4, LOW);
  delay(1000); 
  
  digitalWrite(5, HIGH);
  delay(1000); 
  digitalWrite(5, LOW);
  delay(1000);
  
}