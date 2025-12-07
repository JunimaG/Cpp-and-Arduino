// Encender y apagar un LED con 1 segundo de latencia.
void encenderApagarLed() {
  digitalWrite(LED_BUILTIN, HIGH);  
  Serial.println("LED encendido");
  delay(1000);                      
  digitalWrite(LED_BUILTIN, LOW);  
  Serial.println("LED apagado");
}

void setup() {
  Serial.begin(9600);              
  pinMode(LED_BUILTIN, OUTPUT);     
  Serial.println("Iniciando secuencia...");
}

void loop() {
  encenderApagarLed();              
  delay(2000);                
}