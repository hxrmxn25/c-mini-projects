#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user, computer;

    // 1. Generate the computer's choice FIRST
    srand(time(NULL));
    computer = (rand() % 3) + 1;
    
    printf("*** ROCK PAPER SCISSORS  ***");
    printf("\n 1. Rock");
    printf("\n 2. Paper");
    printf("\n 3. Scissor");
    printf("\nEnter your choice: ");
    scanf("%d", &user);

    if (user < 1 || user > 3) {
        printf("\nInvalid choice! Please enter 1, 2, or 3.\n");
        return 1;
    }

    printf("\nYou chose : %d", user);
    printf("\nComputer chose : %d\n", computer);

    if (user == computer) {
        printf("It's a draw!\n");
    } 
    else if ((user == 1 && computer == 3) || 
             (user == 2 && computer == 1) || 
             (user == 3 && computer == 2)) {
        printf("You won the game!\n");
    } 
    else {
        printf("You lost the game!\n");
    }

    return 0;
}
