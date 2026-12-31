#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int random,guess;
    int no_of_guess = 0;
    srand(time(NULL));


    printf("\tWelcome to the world of Guessing Numbers!\n\n");

    random =  rand() % 100 + 1; 

   do {
    printf("Please enter your guess number between (1 to 100) :");
    scanf("%d",&guess);
    no_of_guess++;

    if (guess<random){
        printf("Guess larger number! \n\n");
    }
    else if (guess>random){
        printf("Guess smaller number! \n\n");
    }
    else printf("Hurrah!! You have successfully guessed the number in %d attempts.\n",no_of_guess);

   } while (guess != random);

   printf("\n\nThanks for playing :) \n");
   printf("\nDeveloped by : Hxrmxnjxt. \n");


    return 0;
}
