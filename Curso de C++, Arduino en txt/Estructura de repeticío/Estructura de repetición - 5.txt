void setup(){
  Serial.begin(9600);
  Serial.println("Ingresar un numero del 1 al 10: ");
}

void loop(){
  int inicial;
  int final;
  
  while (!Serial.available()){
  }
  
  // Lee el numero ingresado.
  inicial = Serial.parseInt();
  
  // Carga un valor entre 1 y 10.
  if (inicial >= 1 && inicial <=10){
    
    // Genera un valor aleatorioentre 11 y 20.
    final = random (11, 20);
    
    // Imprime los valores del rango.
    Serial.print("Numero inicial: ");
    Serial.println(inicial);
    Serial.print("Numero final: ");
    Serial.println(final);
    delay(1000);
    Serial.println ("Rango generado: ");
    for (int i = inicial; i <= final; i++){
      if (i % 2 == 0){
        Serial.print(i);
        Serial.print(" ");
      }
    }
    Serial.println();
    
    Serial.println("Numeron impares dentro del rango: ");
    for (int i = inicial; i <= final; i++){
      if (i % 2 != 0){
        Serial.print(i);
        Serial.print(" ");
      }
    }
    Serial.println();
  }else {
    Serial.println("El valor excede lo pedido");
  }
  delay(1000);
}
