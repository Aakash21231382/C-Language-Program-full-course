
#include<stdio.h>

#include<conio.h>
void updateValue(int* num){
    *num = *num + 10;
}
void main(){
    int x = 65;
     printf("Before function call: x = %d\n", x);

    updateValue(&x);  // Pass address of x (by reference)

    printf("After function call: x = %d\n", x);
    getch();
}