#include <stdio.h>
#include <time.h>

int main() {
    time_t start, end;
    double elapsed_time;
    int minutes, seconds;
    char choice;

    do {
        printf("\n========== MINI STOPWATCH ==========\n");
        printf("\nPress Enter to START...");
        getchar();

        time(&start);

        printf("\nStopwatch Started!");
        printf("\nPress Enter to STOP...");
        getchar();

        time(&end);

        elapsed_time = difftime(end, start);

        minutes = (int)elapsed_time / 60;
        seconds = (int)elapsed_time % 60;

        printf("\n========== RESULT ==========\n");
        printf("Elapsed Time: %d Minutes:%d Seconds\n", minutes, seconds);

        printf("\nDo you want to restart? (y/n): ");
        scanf(" %c", &choice);
        getchar();

    } while (choice == 'y' || choice == 'Y');

    printf("\nStopwatch closed. Thank you!\n");

    return 0;
}
