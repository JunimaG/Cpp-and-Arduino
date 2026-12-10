bool estadoencendido = false;
bool vResultado = false;
char letra;

void setup(){
  
   Serial.begin(9600);
}

void loop(){
  
  if (Serial.available() > 0){
    letra = Serial.read();

    /* Verificamos si la letra ingresada es 'a' 
       y estadoencendido es falso. */
    if (letra == 'a' && estadoencendido == false){
      vResultado = true;
    } else{
      vResultado = false;
    }

    Serial.print("vResultado: ");
    Serial.println(vResultado ? "true" : "false");
  }
}