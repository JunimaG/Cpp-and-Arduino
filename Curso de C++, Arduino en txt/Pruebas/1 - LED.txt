/* El código diseñado para controlar un LED.
   -----------------------------------------------
   Resultado: El LED parpadea encendiéndose
   y apagándose cada segundo. */

void setup(){ // llave 1
  
  // Configura el pin 11 como salida.
  pinMode(11, OUTPUT);
  
} // llave 1

void loop(){ // llave 2
  
  // Enciende el LED.
  digitalWrite(11, HIGH);
  
  // Espera 1 segundo (1000 milisegundos)
  delay(1000);
  
  // Apaga el LED.
  digitalWrite(11, LOW);
  
  // Espera 1 segundo
  delay(1000);
  
} // llave 2

