const int pinLed = 3;
int cantidadTitilaciones = 0;
String entrada = "";

void titilarLed(int cantidad) {
  for (int i = 0; i < cantidad; i++) {
    digitalWrite(pinLed, HIGH);
    Serial.print("Titilacion ");
    Serial.print(i + 1);
    Serial.println(" : LED encendido");
    delay(1000);
    digitalWrite(pinLed, LOW);
    Serial.println("LED apagado");
    delay(1000);
  }
}

void setup() {
  pinMode(pinLed, OUTPUT);
  Serial.begin(9600);
  Serial.println("Ingrese la cantidad de veces que desea titilar el LED:");
}

void loop() {
  if (Serial.available() > 0) {
    entrada = Serial.readStringUntil('\n'); 
    cantidadTitilaciones = entrada.toInt(); 

    if (cantidadTitilaciones > 0) {
      Serial.print("Titilando LED ");
      Serial.print(cantidadTitilaciones);
      Serial.println(" veces...");
      titilarLed(cantidadTitilaciones);
      Serial.println("Proceso finalizado. Puede ingresar otro numero:");
    } else {
      Serial.println("Por favor ingrese un n > 0.");
    }
  }
}
