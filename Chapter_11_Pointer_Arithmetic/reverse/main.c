// This program will take in a string and reverse it
// using pointers
//
#include <stdio.h>
#include <string.h>

void reverse(char *s) {
  // takes in string as an argument
  char *p = s;
  int string_length;

  // moving pointer p to the end of string
  while (*p != '\0') {
    // while not NULL, increment program
    p++;
  }

  string_length = p - s;

  char temp[50] = "";

  for (int i = 0; i < string_length; i++) {
    while (*p != *s) {
      p--;
      temp[i] = *p;
    }
  }

  printf("%s\n", temp);
}

int main(void) { reverse("Hello, World"); }
