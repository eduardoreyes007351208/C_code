#include <stdio.h>

int main(void) {

    FILE *fp;
    unsigned char c;

    fp = fopen("output_binary.bin", "rb");

    while(fread(&c, sizeof(c), 1, fp) > 0) {
        printf("%d\n", c);
    }

    fclose(fp);

}