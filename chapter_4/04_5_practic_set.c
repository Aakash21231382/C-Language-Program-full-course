//#include<stdio.h>

//#include<conio.h>
//void main(){
   // int i =1;
   //  int sum = 0;
   //  while (i <= 10)
   //  {
   //     sum += i;
    //    i++;
    // }
    // printf(" The sum of first 10 natural numbers is %d", sum);
    //getch();
//}

#include <stdio.h>
#include <conio.h>

void main() {
    int i = 1;
    int sum = 0;
    while (i <= 10) {
        sum += i;  // ✅ Correct: Add the value of i
        i++;
    }
    printf("The sum of first 10 natural numbers is %d", sum);
    getch();
}
