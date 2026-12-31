#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUMERIC  "0123456789"
#define LOWERCASE "abcdefghijklmnopqrstuvwxyz"
#define UPPERCASE "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
#define SPECIAL   "!@#$%^&*()-_=+[]{};:',.<>/?\\|`~"

void generate_password(int length);

int main(){
    int length;

    printf("\tWELCOME TO THE PASSWORD GENERATOR\t\n");
    printf("\nEnter the desired password length : ");
    scanf("%d",&length);

    if (length<=0){
        printf("\nInvalid Password Length!\n");
        return 1;
    }

    generate_password(length);

    printf("\n\n\tMade with C | Developed by Hxrmxn\n");
    return 0;
}

void generate_password(int length){
    char all_chars[] = NUMERIC LOWERCASE UPPERCASE SPECIAL; // concatenating all strings in character array
    int char_set_size = sizeof(all_chars) - 1;

    // printf("%d\n",char_set_size);

    srand(time(NULL));

   printf("Generated Password -> ");
   for (int i =0;i<length;i++){
    printf("%c",all_chars[rand() % char_set_size]);
   }
   
}
