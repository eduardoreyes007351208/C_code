#include <stdio.h>
#include <stdlib.h>

void reallocate(void) {
  // allocate space for 20 floats
  float *p = malloc(sizeof(*p) * 20);

  // assign flactional values
  for (int i = 0; i < 20; i++) {
    p[i] = i / 20.0;
  }

  // but wait! lets actually make this array 40 elements
  float *new_p = realloc(p, sizeof(*p) * 40);

  if (new_p == NULL) {
    printf("Error reallocating\n");
  }

  // if we did, we can reassign p
  p = new_p;

  // assing new values
  for (int i = 20; i < 40; i++) {
    p[i] = 1.0 + (i - 20) / 20.0;
  }

  // print all the values
  for (int i = 0; i < 40; i++) {
    printf("%f\n", p[i]);
  }

  // free space
  free(p);
}

char *readline(FILE *fp) {

  int offset = 0; // Index next char goes in buffer
  int bufsize = 4;
  char *buf; // the buffer
  int c;     // the character read in
  //
  buf = malloc(bufsize); // allocate memory for buf
  //
  if (buf == NULL) {
    return NULL;
  }

  while (c = fgetc(fp), c != '\n' && c != EOF) {
    // check if we're out of room for buffer
    if (offset == bufsize - 1) {
      bufsize *= 2;

      char *new_buf = realloc(buf, bufsize);

      if (new_buf == NULL) {
        free(buf);
        return NULL;
      }

      buf = new_buf;
    }

    buf[offset++] = c; // add byte to buffer
    //
  }

  // we've hit new line or EOF

  // if we reach EOF and no bytes read, free and return NULL
  if (c == EOF && offset == 0) {
    free(buf);
    return NULL;
  }

  // shrink to fit
  if (offset < bufsize - 1) {
    char *new_buf = realloc(buf, offset + 1);

    // if successful, point buf to new_buf
    if (new_buf != NULL) {
      buf = new_buf;
    }

    // add terminator
    buf[offset] = '\0';
  }

  return buf;
}

int main(void) {

  FILE *fp = fopen("foo.txt", "r");

  char *line;

  while ((line = readline(fp)) != NULL) {
    printf("%s\n", line);
    free(line);
  }

  fclose(fp);
}
