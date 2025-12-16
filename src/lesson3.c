// lesson3.c
// Take user input and print it

#include <stdio.h>

int main() {
  char name[50];
  int age;

  printf("What is your name?: \n");
  scanf("%s", name);
  printf("Welcome, %s\n", name);
  printf("How old are you?: \n");
  scanf("%d", &age);
  printf("You are %d years old\n", age);
  return 0;
}
