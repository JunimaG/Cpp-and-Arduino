const int pinRojo = 2;
const int pinVerde = 3;
const int pinAmarillo = 4;

String entrada = "";
int a = 0;

void setup() {
  pinMode(pinRojo, OUTPUT);
  pinMode(pinVerde, OUTPUT);
  pinMode(pinAmarillo, OUTPUT);
  Serial.begin(9600);
  Serial.println("Ingrese un numero del 1 al 9:");
}

void loop() {
  if (Serial.available() > 0) {
    entrada = Serial.readStringUntil('\n');
    a = entrada.toInt();

    if (a >= 1 && a <= 9) {
      encenderLedPorNumero(a);
    } else {
      Serial.println("Numero invalido. Ingrese un valor entre 1 y 9.");
    }
  }
}

// Función que decide qué LED encender y cuántas veces
void encenderLedPorNumero(int num) {
  int pin = -1;
  int repeticiones = 0;
  String color = "";

  switch (num) {
    case 5:
      pin = pinRojo;
      repeticiones = 5;
      color = "rojo";
      break;
    case 9:
      pin = pinAmarillo;
      repeticiones = 9;
      color = "amarillo";
      break;
    case 3:
      pin = pinVerde;
      repeticiones = 3;
      color = "verde";
      break;
    default:
      Serial.println("Numero ingresado no tiene accion asignada.");
      return;
  }

  Serial.print("Encendiendo LED ");
  Serial.print(color);
  Serial.print(" ");
  Serial.print(repeticiones);
  Serial.println(" veces...");

  for (int i = 0; i < repeticiones; i++) {
    digitalWrite(pin, HIGH);
    delay(500);
    digitalWrite(pin, LOW);
    delay(500);
  }

  Serial.println("Proceso finalizado. Puede ingresar otro numero:");
}
