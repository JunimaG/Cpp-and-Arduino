// Declaración de la variable que se usará como referencia.
int vNumero = 6;

void setup(){
  Serial.begin(9600);
  
  // Solicita al usuario que ingrese un número por el serial.
  Serial.println("Ingresar la variable: ");
}

void loop(){
  
  // Verifica si hay datos disponibles en el monitor serial.
  if(Serial.available()){
    
    // Lee el número ingresado por el usuario.
    int numeroIngresado = Serial.parseInt();
    
    // Muestra el número que el usuario ingresó.
    Serial.print("Variable ingresada: ");
    Serial.println(numeroIngresado);
    
    // Compara el número ingresado con la variable vNumero.
    if (numeroIngresado == vNumero){
      
      // Si coincide, muestra "OK".
      Serial.println("OK");
    }else{
      
      // Si no coincide, muestra "ERROR".
      Serial.println("ERROR");
    }
    
    // Solicita al usuario que ingrese la nueva variable.
    Serial.println("Ingresar una nueva variable: ");
  }
}