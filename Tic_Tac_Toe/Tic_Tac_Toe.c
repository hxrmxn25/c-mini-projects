#include <stdio.h>
#include <stdlib.h>

char square[10] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

int choice, player;

int checkForWin();
void displayBoard();
void markBoard(char mark);

int main() {

    int gameStatus;
    char mark;
    player = 1;

    do {
        displayBoard();

        player = (player % 2) ? 1 : 2;   // to change turns b\w player1 and player2

        printf("Player %d , Enter a number :", player);
        if (scanf("%d", &choice) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid Move!\n");
            continue;
        }

        mark = (player == 1) ? 'X' : 'O'; // to set the correct character based on player turn

        markBoard(mark); // set board based on user choice or invalid choice
        gameStatus = checkForWin();
        player++;

    } while (gameStatus == -1);

    displayBoard();

    if (gameStatus == 1)
        printf("==> Player %d Won the Game!\n\n", --player);
    else {
        printf("==>Game Draw!\n\n");
    }

    return 0;
}

void displayBoard() { // function to draw the game board

    system("cls");

    printf("\n\n\tTic - TAC - TOE\n\n");
    printf("-> Player 1 (X) -- Player 2 (O) \n\n");

    printf("    |    |    \n");
    printf("  %c |  %c |  %c \n", square[1], square[2], square[3]);
    printf("____|____|____\n");
    printf("    |    |    \n");
    printf("  %c |  %c |  %c \n", square[4], square[5], square[6]);
    printf("____|____|____\n");
    printf("    |    |    \n");
    printf("  %c |  %c |  %c \n", square[7], square[8], square[9]);
    printf("    |    |    \n\n");
}


int checkForWin() {
    // 1 = game over with result, -1 = game in progress, 0 = game is over and no result
    int returnValue = 0;

    if (square[1] == square[2] && square[2] == square[3]) {
        returnValue = 1;
    }

    else if (square[4] == square[5] && square[5] == square[6]) {
        returnValue = 1;
    }

    else if (square[7] == square[8] && square[8] == square[9]) {
        returnValue = 1;
    }

    else if (square[1] == square[4] && square[4] == square[7]) {
        returnValue = 1;
    }

    else if (square[2] == square[5] && square[5] == square[8]) {
        returnValue = 1;
    }

    else if (square[3] == square[6] && square[6] == square[9]) {
        returnValue = 1;
    }

    else if (square[1] == square[5] && square[5] == square[9]) {
        returnValue = 1;
    }

    else if (square[3] == square[5] && square[5] == square[7]) {
        returnValue = 1;
    }

    else if (square[1] != '1' && square[2] != '2' && square[3] != '3' &&
             square[4] != '4' && square[5] != '5' && square[6] != '6' &&
             square[7] != '7' && square[8] != '8' && square[9] != '9') {
        returnValue = 0;
    }

    else {
        returnValue = -1;
    }

    return returnValue;
}



void markBoard(char mark) { // function to set the board with correct character of tic tac toe
    if (choice == 1 && square[1] == '1')
        square[1] = mark;
    else if (choice == 2 && square[2] == '2')
        square[2] = mark;
    else if (choice == 3 && square[3] == '3')
        square[3] = mark;
    else if (choice == 4 && square[4] == '4')
        square[4] = mark;
    else if (choice == 5 && square[5] == '5')
        square[5] = mark;
    else if (choice == 6 && square[6] == '6')
        square[6] = mark;
    else if (choice == 7 && square[7] == '7')
        square[7] = mark;
    else if (choice == 8 && square[8] == '8')
        square[8] = mark;
    else if (choice == 9 && square[9] == '9')
        square[9] = mark;
    else {
        printf("Invalid Move!");
        player--;
    }
}
