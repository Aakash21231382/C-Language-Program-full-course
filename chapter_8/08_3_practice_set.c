#include<stdio.h>

#include<conio.h>
int strlen (char str[]){
    int i = 0, count;
    char c = str[i];
    while(c != '\0'){
        c = str[i];
        i++;
    }
    count = i-1;
    return count;

}

void main(){
    char str[] = " Hello ";
    printf("%d", strlen(str));

    getch();
}