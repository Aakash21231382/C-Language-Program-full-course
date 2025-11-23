#include<stdio.h>

#include<conio.h>
int average (int a, int b, int c);
int average(int a ,int b, int c){
    return(a+b+c)/3;

}
void main(){
    int a ; int b ; int c ;
    printf("Enter the first number\n");
    scanf("%d", &a);
    printf("Enter the second number\n");
    scanf("%d",&b);
    printf("Enter the third number\n");
    scanf("%d",&c);
    printf("The average of a, b, c is %d", average(a,b,c));
    
    getch();
}