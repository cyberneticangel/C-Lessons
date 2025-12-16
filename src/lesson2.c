#include <stdio.h>

int main() {
  // Integer types
  int age = 27;
  short small_number = 100;
  long big_number = 100000000;

  // Float types
  float price = 19.99;
  double pi = 3.1415926535;

  // Character types
  // No string in C! "Strings" are defined as character arrays
  char initial_f = 'D';
  char initial_l = 'F';

  // print variables to the screen
  printf("Age: %d\n", age);
  printf("Price: %.2f\n", price);
  printf("Price: %.4f\n", price);
  printf("First initial: %c\n", initial_f);
  printf("Second initial: %c\n", initial_l);

  // return 0
  return 0;
}
