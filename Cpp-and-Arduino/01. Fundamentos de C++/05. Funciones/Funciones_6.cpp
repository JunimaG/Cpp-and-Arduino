// Pin donde está conectado el LED.
const int pinLed = 3;

// Función que hace titilar el LED 6 veces con 1 s de intervalo.
void titilarLed() {
  for (int i = 0; i < 6; i++) {
    digitalWrite(pinLed, HIGH); 
    Serial.println("LED encendido");
    delay(1000);  
    digitalWrite(pinLed, LOW);  
    Serial.println("LED apagado");
    delay(1000);                
  }
}

void setup() {
  pinMode(pinLed, OUTPUT); 
  Serial.begin(9600);      
  Serial.println("Iniciando titilacion del LED...");
}

void loop() {
  titilarLed();            
  while (true);            
}
