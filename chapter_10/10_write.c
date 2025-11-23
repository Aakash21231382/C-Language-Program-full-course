#include<stdio.h>

#include<conio.h>
void main(){
    FILE *fptr;
    fptr = fopen("Aakash.txt", "w");
    int num= 432;
    fprintf(fptr, "%d", num);
    fclose(fptr);
       getch();
}