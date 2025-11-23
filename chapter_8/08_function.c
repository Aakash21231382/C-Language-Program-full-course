#include<stdio.h>
#include<string.h>
#include<conio.h>
void main(){
    char a1[45]= "Aakash";
    char a2[56] = "hii";
    char st[] = "Aakash";
   // printf("%d", strlen(st));
    char target[30];
    strcpy(target, st);
   // printf("%s %s ", st, target);
    strcat(a1, a2);
    //printf("%s %s , s1, s2");
     int a = strcmp("deep", "joke");
     printf("%d", a);
    getch();
}