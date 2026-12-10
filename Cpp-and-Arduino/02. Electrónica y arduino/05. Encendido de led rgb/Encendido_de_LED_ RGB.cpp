/* El código controla un LED RGB usando tres potenciómetros.
   ---------------------------------------------------------- */

// Pines de entrada analogica. 
const int potR = A0;
const int potG = A1;
const int potB = A2;

// Pines de salida PWM.
const int ledR = 9;
const int ledG = 10;
const int ledB = 11;

void setup(){
  
  pinMode(ledR, OUTPUT);
  pinMode(ledG, OUTPUT);
  pinMode(ledB, OUTPUT);
  
  Serial.begin(9600);

}

void loop(){
  
  // Leer valores de los potenciometros (0 a 1023)
  int valR = analogRead(potR);
  int valG = analogRead(potG);
  int valB = analogRead(potB);
  
  // Mapear a rango PWM (0 na 255)
  valR = map(valR, 0, 1023, 0, 255);
  valG = map(valG, 0, 1023, 0, 255);
  valB = map(valB, 0, 1023, 0, 255);
  
  // Escribir valores al LED RGB.
  analogWrite(ledR, valR);
  analogWrite(ledG, valG);
  analogWrite(ledB, valB);
  
  // Mostrar valores en el monitor serial.
  Serial.print("Rojo: ");
  Serial.println(valR);
  Serial.print("Verde: ");
  Serial.println(valG);
  Serial.print("Azul: ");
  Serial.println(valB);
  Serial.println();
               
  // Pequeña pausa para estabilidad. 
  delay(10);
  
}