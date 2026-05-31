#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3)+250 +150;
  int result = myFunction(2, 7);
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}
//sesnor d temperatura
int ds18b20(int x, int y) {
  return x + y;
}
//control wifi
int wifi_5g(int x, int y) {
  return x + y;
}