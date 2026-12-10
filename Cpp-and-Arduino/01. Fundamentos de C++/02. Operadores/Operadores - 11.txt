bool estadoencendido = false;
char letra;
bool resultado;

void setup(){
  Serial.begin(9600);
}

void loop() {
  if (Serial.available() > 0) {
    letra = Serial.read();

    /* Verificamos si letra es 'a' o 'b' 
       y estadoencendido es falso. */
    if ((letra == 'a' || letra == 'b') && estadoencendido == false){
      resultado = true;
    } else {
      resultado = false;
    }

    Serial.print("Resultado: ");
    Serial.println(resultado ? "verdadero" : "falso");
  }
}