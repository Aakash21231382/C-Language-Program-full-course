#include<stdio.h>

#include<conio.h>
int sum_natural(int);
int sum_natural(int n){
    if (n == 1){
        return 1;
    }
    return sum_natural(n-1) + n;

}
void main(){
    printf("The sum of first 5 natural numbers is %d",sum_natural(5));
    getch();
}