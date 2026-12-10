/* El código controlar la velocidad de un motor 
   usando un potenciómetro. 
   ---------------------------------------------- */

/* Se defimen dos pines: 
   Pin al que está conectado el motor,
   Pin analógico donde está conectado el potenciómetro. */
const int motorPin = 9; 
const int potPin = A0; 

void setup(){
  
  // Configuracion del pin del motor como salida.
  pinMode(motorPin, OUTPUT); 
  Serial.begin(9600);
  
}

void loop(){
  
  //Leemos el valor del potenciometro
  int potValue = analogRead(potPin);
  
  /* Mapeamos el valor del potenciometro al rango
     de velocidad del motor (0, 255).            */
  int motorSpeed = map(potValue, 0, 1023, 0, 255);
  
  //Aplicamos la velocidad al motor
  analogWrite(motorPin, motorSpeed);
  
  //Mostramos la velocidad en el monitor serial.
  Serial.print("Velocidad del motor: ");
  delay(1000);
  Serial.println(motorSpeed);
  
  //Pequeña pausa para estabilidad.
  delay(1000); 
  
}