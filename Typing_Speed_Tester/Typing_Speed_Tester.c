#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define max_length 100

int main(){

    char *sentences[] = {
        "The quick brown fox jumps over the lazy dog near the riverbank.",
        "Pack my box with five dozen liquor jugs before the evening train departs.",
        "Every morning starts with a fresh cup of coffee and a quick check of the inbox.",
        "Good code compiles on the first try, or at least fails with a helpful message.",
        "Sphinx of black quartz, judge my vow before the final curtain falls.",
        "Always back up your local files to the cloud before running a major system update.",
        "She sells seashells by the seashore while watching the ships sail into the harbor.",
        "Around half of the team logged in early at 8:15 AM to review the sprint goals.",
        "Fast typists keep their eyes on the screen instead of looking down at the keys.",
        "Please send the updated report by 4:30 PM, including the Q4 totals and notes." };

    int total_sentences = 10;
    char choice;

    char input[max_length];

    srand(time(NULL));

    do {

        int correct = 0;
        int incorrect = 0;
        
       
        char *sentence = sentences[rand()%total_sentences];

        printf("\n******** TYPING SPEED TESTER ********\n");
        printf("\nType the following sentence :\n");
        printf("%s",sentence);

        printf("\n\n {NOTE: Accuracy is based on character positions. Missing or extra characters may affect subsequent comparisons.}\n");

        printf("\n\nPress Enter to start the test....");
        getchar();

        time_t start = time(NULL);

        fgets(input,sizeof(input),stdin);
        input[strcspn(input, "\n")] = '\0';

            if (strlen(input) == 0){
                printf("\nYou didn't type anything! Please Try Again. \n");
                choice = 'Y';
                continue;
            }
            
    
        time_t end = time(NULL);

        int input_length = strlen(input);
        int sentence_length = strlen(sentence);

        int maxlength = sentence_length > input_length ? sentence_length : input_length;

        for (int i = 0;i<maxlength;i++){
              
            if (i<sentence_length && i<input_length && sentence[i] == input[i]){
                correct++;
            }
            else {
                incorrect++;
            }
        }

        double elapsed = difftime(end,start);
        double elapsed =  difftime(end,start);
        double minutes = elapsed / 60.0;
        double wpm = 0.0;

        if (elapsed > 0){
            wpm = (input_length/5.0) / minutes;
        }

        
        int total = correct + incorrect;
        double accuracy = 0.0;
        if (total>0){
            accuracy = ((double)correct / total) * 100;
        }


        printf("\n\t***TEST ANALYSIS***");
        printf("\n\t->Time Taken : %.2lf seconds",elapsed);
        printf("\n\t->You typed : %s",input);
        printf("\n\t->Characters typed : %d",input_length);
        printf("\n\t->Correctly Typed Characters : %d",correct);
        printf("\n\t->Incorrectly typed Characters : %d",incorrect);
        printf("\n\t->Typing Speed (WPM) : %.2lf WPM",wpm);
        printf("\n\t->Typing Accuracy : %.2lf%%", accuracy);


        printf("\nDo you want to retry the typing test? (Type Y/N) : ");
        scanf(" %c",&choice);
        getchar();


    } while (choice == 'Y' || choice =='y');

   printf("\n\nThank you for using the Typing Speed Tester!\n");
    printf("Keep practising!\n");
    printf("--- Developed by Hxrmxn ---\n");

    return 0;
}
