#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int *p = malloc(sizeof(int));

  *p = 12;

  printf("%d\n", *p);

  free(p);

  int *x;
  x = malloc(sizeof(int) * 10);

  if (x == NULL) {
    printf("Error allocating 10 ints\n");
  }

  for (int i = 0; i < 10; i++) {
    x[i] = i * 5;
  }

  for (int i = 0; i < 10; i++) {
    printf("%d\n", x[i]);
  }

  free(x);
}
