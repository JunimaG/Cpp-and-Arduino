void setup(){
  Serial.begin(9600);
  Serial.println("Ingresar numero: ");
}

void loop(){
  int a;
  
  /* Espera hasta que el usuario escriba algo en el monitor,
     no hace nada mientras no haya datos disponibles. */
  while (!Serial.available()){
  }
  
  // Lee el número entero ingresado por el usuario.
  a = Serial.parseInt();
  
  // Bucle que se ejecuta una sola vez.
  for (int i = 1; i < 2; i++){
    Serial.print("El numero ingresado es: ");
    Serial.println(a);
  }
}