#include<stdio.h>

#include<conio.h>
void main(){
    for (int i =0; i<=15; i++){
        if (i==13)
        {
            //break;
            continue;
        }
        printf("i %d\n" , i);
    }
    printf("For loop is done\n");
    getch();
}