#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <time.h>

const int BAR_LENGTH = 50; // max progress bar length defined
const int MAX_TASKS = 5;


typedef struct Task {
    int id;
    int progress;
    int step;
}Task;

void print_bar(Task t);
void clear_screen();

int main(){
    Task tasks[MAX_TASKS];  // array
    srand(time(NULL));

    //Initialisation
    for (int i =0;i<MAX_TASKS;i++){
        tasks[i].id = i+1;
        tasks[i].progress = 0;
        tasks[i].step = rand() % 5 + 1;
    }

    int tasks_incomplete = 1;  //flag... saare task incomplete hai
    while (tasks_incomplete){
        tasks_incomplete = 0; //saare task complete maan liye
        clear_screen();
        for (int i =0;i<MAX_TASKS;i++){
            tasks[i].progress += tasks[i].step;
            if (tasks[i].progress >100 ){
                tasks[i].progress = 100;
            }
            else if (tasks[i].progress <100){
                tasks_incomplete = 1; 
            }
            print_bar(tasks[i]);
        }
        sleep(1); //sleep for 1 sec

    }
    printf("\nAll Tasks completed!");

 
    return 0;
}

void clear_screen() {
    #ifdef _WIN32
    system ("cls");
    #else
    system ("clear");
    #endif
}

void print_bar(Task t){
    printf("\nTask %d: [",t.id);
    int bars_to_show = (t.progress * BAR_LENGTH) /100;
    for (int i = 0;i<BAR_LENGTH;i++){
        if (i<bars_to_show){
            printf("=");
        }
        else {
            printf(" ");
        }
    }
    printf("] %d%%", t.progress);
}
