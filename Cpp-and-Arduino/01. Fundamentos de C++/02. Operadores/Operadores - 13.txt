/* Definimos las variables con int y bool.
   Variable a y b para los números aleatorios generados. 
   Variable bool para vResultado. */

int a;
int b;
bool vResultado;

void setup(){
  Serial.begin(9600);
  randomSeed(analogRead(0));

  /* Genera dos números aleatorias entre (1, 11)
     y los almacena en a y b. */
  a = random(1, 11);
  b = random(1, 11);

  // Mensaje de valores.
  Serial.print("El valor de a es: ");
  Serial.println(a);
  Serial.print("El valor de b es: ");
  Serial.println(b);

  // a. Igualdad
  vResultado = (a == b);
  Serial.print("a == b: ");
  Serial.println(vResultado ? "true" : "false");

  // b. Mayor
  vResultado = (a > b);
  Serial.print("a > b: ");
  Serial.println(vResultado ? "true" : "false");

  // c. Mayor o igual
  vResultado = (a >= b);
  Serial.print("a >= b: ");
  Serial.println(vResultado ? "true" : "false");

  // d. Menor
  vResultado = (a < b);
  Serial.print("a < b: ");
  Serial.println(vResultado ? "true" : "false");

  // e. Menor o igual
  vResultado = (a <= b);
  Serial.print("a <= b: ");
  Serial.println(vResultado ? "true" : "false");

  // f. Distinto
  vResultado = (a != b);
  Serial.print("a != b: ");
  Serial.println(vResultado ? "true" : "false");
}

void loop(){
  // No se necesita repetir nada en loop
}