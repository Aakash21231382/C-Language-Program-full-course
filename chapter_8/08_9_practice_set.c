#include<stdio.h>
#include<string.h>

#include<conio.h>
void main(){
    char c = 'z';
    int contains = 0;
    char str[] = "mera ghar salarpur ma ha ";
    for (int i = 0; i< strlen(str); i++)
    {
       if (str[i] == c){
        contains = 1 ;
        break;
       }

    }
    if (contains){
        printf("Yes it contain\n");
    }
    else {
        printf("Does not contain \n" );
    }

    
    getch();
}