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
  printf("%d\n", string_length);

  char temp[50] = "";

  while (p != s) {
    if (*p == '\0') {
      p--;
      temp[0] = *p;
    } else {
      for (int i = 1; i < string_length; i++) {
        p--;
        temp[i] = *p;
      }
    }
  }
  temp[string_length] = '\0';

  printf("%s\n", temp);
}

int main(void) { reverse("Hello, World!"); }
