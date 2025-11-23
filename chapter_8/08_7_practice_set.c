#include<stdio.h>
#include<string.h>

#include<conio.h>
void main(){
    char str[] = "mera ghar salarpur ma ha ";
    for (int i = 0; i< strlen(str); i++)
    {
        str[i]= str[i]+1;

    }
    printf("%s", str);
    getch();
}