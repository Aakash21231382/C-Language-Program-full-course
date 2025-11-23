#include <stdio.h>

void main() {
    char ch;
    FILE *ptr;

    // Open file in read mode
    ptr = fopen("Aakash.txt", "r");

    // Check if file exists
    if (ptr == NULL) {
        printf("File could not be opened.\n");
        return;
    }

    // Read and print characters until EOF
    while (1) {
        ch = fgetc(ptr);
        if (ch == EOF) {
            break;
        }
        printf("%c", ch);
    }

    fclose(ptr);
}
