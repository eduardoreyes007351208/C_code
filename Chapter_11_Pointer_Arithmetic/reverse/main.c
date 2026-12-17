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

  // got the length of the string
  string_length = p - s;

  // initialize temp string to house reversed string
  char temp[50] = "";

  // checks to see if pointer is at the address of first letter of string
  while (p != s) {
    for (int i = 0; i < string_length; i++) {
      p--;
      temp[i] = *p;
    }
  }
  temp[string_length] = '\0';

  printf("%s\n", temp);
}

int main(int argc, char *argv[]) {

  if (argc < 2) {
    printf("Please enter an argument\n");
    return 1;
  } else {
    for (int i = 1; i < argc; i++) {
      reverse(argv[i]);
    }
  }
}
