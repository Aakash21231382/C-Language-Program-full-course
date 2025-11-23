#include<stdio.h>

#include<conio.h>
void main(){
    FILE *fptr;
    int num =5;
    fptr = fopen("Aakash.txt", "w");
    for (int i = 0; i<10; i++)
    {
        fprintf(fptr, "%d", num*(i+1) );
        fprintf(fptr, "%c", '\n');
    }
    getch();
}