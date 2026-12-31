#include <stdio.h>
#include <time.h>
#include <unistd.h>
#include <stdlib.h>

void fill_time(char*, int);
void fill_date(char*);
int input_format();
void clear_screen();

int main(){
    char time[50] , date[100];
    int format = input_format();

    while (1) {
    fill_time(time, format); //We call fill_time() to obtain the current time and store its formatted representation in the time array.
    fill_date(date);        //We call fill_date() to obtain the current date and store its formatted representation in the date array.
    clear_screen();         //Clears the previous terminal display.
    printf("\nCurrent Time :  %s",time);
    printf("\nDate :  %s",date);
    sleep(1);               // sleep for 1 second
}
    return 0;
}
void clear_screen(){
    #ifdef _WIN32       //This is a preprocessor conditional. It checks whether the _WIN32 macro is defined
    system("cls");      //The system() function executes a command through the operating system's command processor. So this command clears the terminal screen on Windows.
    #else               //#endif marks the end of the conditional preprocessor block.
    system ("clear");
    #endif
}
    

void fill_date(char* buffer){  
    time_t raw_time;
    struct tm *current_time;
     time(&raw_time);
    current_time = localtime(&raw_time);
    strftime(buffer,100,"%A %B %d %Y",current_time);

    
}

int input_format(){
     int format;
    printf("\nChoose the time format: ");
    printf("\n1. 24 Hour format");
    printf("\n2. 12 Hour format(default)");
    printf("Make a choice(1/2) : ");
    scanf("%d",&format);
    return format;

}

void fill_time(char* buffer, int format){  //char* buffer means that buffer is a pointer to character array time
    time_t raw_time;
    struct tm *current_time;
   

    time(&raw_time);
    current_time = localtime(&raw_time);
    if (format == 1){
         strftime(buffer,50,"%H:%M:%S",current_time);
    }
    else {
         strftime(buffer,50,"%I:%M:%S %p",current_time);
    }
    
   
}
