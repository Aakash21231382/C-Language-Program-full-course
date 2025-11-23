#include<stdio.h>

#include<conio.h>
void main(){
    char ch;
    FILE *ptr;
    FILE *ptr2;
    ptr = fopen("Aakash.txt", "r");
    ptr2 = fopen(" Aakash2.txt", "a");
    while (1)
    {
        ch = fgetc (ptr);
        if (ch == EOF)
        {
            break;
        } else {
            fprintf(ptr2, "%c", ch);
            fprintf(ptr2, "%c", ch);
            printf("%c", ch);
        }
    }
    getch();
}