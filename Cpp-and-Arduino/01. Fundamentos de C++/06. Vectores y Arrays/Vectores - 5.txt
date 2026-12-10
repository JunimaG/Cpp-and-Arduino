const int ledVerde = 3;
const int ledRojo = 4;
int arrayValores[10] = {1,2,3,4,5,6,7,8,9,10};

void setup() {
  Serial.begin(9600);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledRojo, OUTPUT);
  Serial.println("Ingrese un numero del 1 al 10 para buscar: ");
}

void loop() {
  if (Serial.available() > 0) {
    int numeroIngresado = Serial.parseInt();
    int resultado = Busqueda(numeroIngresado);

    if (resultado != -1) {
      Serial.print("Numero encontrado: ");
      Serial.println(resultado);
      parpadearLed(ledVerde, resultado);
    } else {
      Serial.println("Numero no encontrado");
      
      // Parpadea 3 veces como señal de error.
      parpadearLed(ledRojo, 3); 
    }
  }
}

int Busqueda(int numero) {
  for (int i = 0; i < 10; i++) {
    if (arrayValores[i] == numero) {
      return arrayValores[i];
    }
  }
  return -1;
}

void parpadearLed(int pin, int veces) {
  for (int i = 0; i < veces; i++) {
    digitalWrite(pin, HIGH);
    delay(300);
    digitalWrite(pin, LOW);
    delay(300);
  }
}
