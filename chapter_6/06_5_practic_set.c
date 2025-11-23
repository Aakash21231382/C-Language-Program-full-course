#include <stdio.h>
#include<conio.h>

// Function to calculate sum and average using pointers
void calculateSumAndAverage(int a, int b, int *sum, float *average) {
    *sum = a + b;
    *average = *sum / 2.0; // Convert to float for correct average
}

int main() {
    int num1, num2;
    int sum;
    float average;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Call function with address of sum and average
    calculateSumAndAverage(num1, num2, &sum, &average);

    // Output results
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
