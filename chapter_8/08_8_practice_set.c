#include<stdio.h>
#include<string.h>

#include<conio.h>
void main(){
    char c = 'a';
    int count = 0;
    char str[] = "mera ghar salarpur ma ha ";
    for (int i = 0; i< strlen(str); i++)
    {
       if (str[i] == c){
        count++;
       }

    }
    printf("%d", count);
    getch();
}