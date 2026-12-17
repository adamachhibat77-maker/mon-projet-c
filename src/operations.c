#include "operations.h"

int addition(int a, int b) { return a + b; }
int soustraction(int a, int b) { return a - b; }
int multiplication(int a, int b) { return a * b; }
float division(int a, int b) { return (b == 0) ? 0 : (float)a / b; }
