#include <stdio.h>

int main() {
    int numbers[20];  // Array of 20 integers

    // Input values
    for(int i = 0; i < 20; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Output values
    printf("You entered:\n");
    for(int i = 0; i < 20; i++) {
        printf("%d ", numbers[i]);
    }

    return 0;
}
