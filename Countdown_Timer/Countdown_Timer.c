#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){
    int seconds;
    printf("Enter countdown time in seconds  :");
    scanf("%d",&seconds);

    while(seconds >=0){
        system("cls");
        printf("Countdown : %d seconds\n",seconds);
        sleep(1);
        seconds--;
    }

    printf("Time's UP!\n");

    return 0;
}
