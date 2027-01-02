#include <stdio.h>
#include <stdlib.h>

char square[10] = {'0','1','2','3','4','5','6','7','8','9'};

int player, choice;

void show_board();
void mark_board(char);
int check_WIN();

int main(){
    
    int gamestatus = -1;
    player = 1;
    char mark;

    do {
        show_board();

        player = (player %2) ? 1 : 2;
        printf("Player %d, Enter a number: ", player);

        if (scanf("%d",&choice) != 1){
            printf("\n Invalid Move.Choose a Number!!\n");
            return 1;
        }

        mark = (player ==1) ? 'X' : 'O';
        mark_board(mark);
        
        gamestatus = check_WIN();
        player++;

    } while (gamestatus == -1);

        show_board();

        if (gamestatus == 1){
            printf("\nPlayer %d has won the game.",--player);
        }
        else {
            printf("\nGame is draw!!");
        }

    return 0;
}



void show_board(){
    system("cls"); 

    printf("\n\tTIC - TAC - TOE GAME \n");
    printf("\n\tPLAYER 1 = (X) AND PLAYER 2 = (O)\n\n");

    printf("    |    |    \n");
    printf("  %c |  %c |  %c \n",square[1],square[2],square[3]);
    printf("____|____|____\n");
    printf("    |    |    \n");
    printf("  %c |  %c |  %c \n",square[4],square[5],square[6]);
    printf("____|____|____\n");
    printf("    |    |    \n");
    printf("  %c |  %c |  %c \n",square[7],square[8],square[9]);
    printf("    |    |    \n\n");


}

void mark_board(char mark){

    if (choice == 1 && square[1] == '1'){
        square[1] = mark; 
    }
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
        printf("\nInvalid Move!!");
        player--;
    }
}

int check_WIN(){

    if (square[1] == square[2] && square[2] == square[3])
    return 1;

    else if (square[4] == square[5] && square[5] == square[6])
        return 1;

    else if (square[7] == square[8] && square[8] == square[9])
        return 1;

    else if (square[1] == square[4] && square[4] == square[7])
        return 1;

    else if (square[2] == square[5] && square[5] == square[8])
        return 1;

    else if (square[3] == square[6] && square[6] == square[9])
        return 1;

    else if (square[1] == square[5] && square[5] == square[9])
        return 1;

    else if (square[3] == square[5] && square[5] == square[7])
        return 1;

    else if (square[1] != '1' && square[2] != '2' && square[3] != '3' && square[4] != '4' && square[5] != '5' && square[6] != '6' && square[7] != '7' && square[8] != '8' && square[9] != '9'){
        return 0;
    }
    else {
        return -1;
    }


}
