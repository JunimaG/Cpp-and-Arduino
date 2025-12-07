#include <math.h>

void setup() {
  Serial.begin(9600);
  while (!Serial); // Espera a que el monitor serial esté listo

  float angles[] = {2 * PI, PI / 4, PI / 2, 3 * PI / 4, PI, 5 * PI / 4, 3 * PI / 2};
  const char* labels[] = {"2π", "π/4", "π/2", "3π/4", "π", "5π/4", "3π/2"};

  Serial.println("Funciones trigonométricas e inversas en radianes:");
  Serial.println("--------------------------------------------------");

  for (int i = 0; i < 7; i++) {
    float angle = angles[i];
    Serial.print("Ángulo ");
    Serial.print(labels[i]);
    Serial.print(" (");
    Serial.print(angle, 6);
    Serial.println(" rad):");

    float sinVal = sin(angle);
    float cosVal = cos(angle);
    float tanVal = tan(angle);

    Serial.print("  seno: ");
    Serial.println(sinVal, 6);
    Serial.print("  coseno: ");
    Serial.println(cosVal, 6);
    Serial.print("  tangente: ");
    Serial.println(tanVal, 6);

    // Inversas: asin, acos, atan
    // Solo calculamos inversas si el valor está dentro del dominio válido
    if (sinVal >= -1 && sinVal <= 1) {
      Serial.print("  arcoseno: ");
      Serial.println(asin(sinVal), 6);
    } else {
      Serial.println("  arcoseno: fuera de dominio");
    }

    if (cosVal >= -1 && cosVal <= 1) {
      Serial.print("  arcocoseno: ");
      Serial.println(acos(cosVal), 6);
    } else {
      Serial.println("  arcocoseno: fuera de dominio");
    }

    Serial.print("  arcotangente: ");
    Serial.println(atan(tanVal), 6);

    Serial.println();
  }
}

void loop() {
  // No se necesita repetir
}
