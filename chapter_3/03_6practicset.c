#include<stdio.h>

#include<conio.h>
void main(){
    //
    char ch;
    printf("Enter the character\n");
    scanf("%c",&ch);
    if (ch<=122 && ch>=97){
        printf("It is Lowercase\n");

    }
    else {
        printf(" It is not Lowercase\n");
    }
    getch();
}