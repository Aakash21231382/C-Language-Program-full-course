#include <stdio.h>

// Function Declaration
int calculateSum();

int main() {
    int result;

    // Function Call
    result = calculateSum();

    // Display result
    printf("The sum of first 10 natural numbers is: %d\n", result);

    return 0;
}

// Function Definition
int calculateSum() {
    int sum = 0;
    for (int i = 1; i <= 10; i++) {
        sum += i;
    }
    return sum;
}
