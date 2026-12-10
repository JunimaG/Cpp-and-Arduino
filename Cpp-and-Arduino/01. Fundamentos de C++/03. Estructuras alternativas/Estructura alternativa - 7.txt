void setup() {
  Serial.begin(9600);
  Serial.println("- Ingresar valor de a -");
}

void loop() {
  if (Serial.available() > 0) {
    
    // Lee el número ingresado por consola.
    int a = Serial.parseInt(); 
    
    // Muestra el número ingresado.
    Serial.print("a: ");
    Serial.println(a); 

    if (a == 6) {
      Serial.println("OK");
    } else {
      Serial.println("No cumple la condicion");
    }
  }
}
