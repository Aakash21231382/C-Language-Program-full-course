#include<stdio.h>

#include<conio.h>
#include<math.h>
void main(){
    // Initalize random number generator 
    srand(time(0));
    // Generate random number between 1 to 100
    int randomNumber = (rand() % 100) + 1;
    int no_of_guesses = 0;
     int guessed;


     do {
        printf("Guess the number\n ");
        scanf("%d", &guessed);
        if(guessed>randomNumber){
            printf("Lower Number please\n");
        }
        else if (randomNumber<guessed){
            printf("Higher Number please\n");
        }
        else{
            printf("Congratulation!");
        }
        no_of_guesses++;
     } while(guessed != randomNumber);
     printf("You guessed the number in %d guesses", no_of_guesses);

    getch();
}