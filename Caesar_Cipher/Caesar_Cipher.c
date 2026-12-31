
#include <stdio.h>
#include <ctype.h>

// Function declarations
void encrypt(char *text, int shift);
void decrypt(char *text, int shift);

int main()
{
    char text[100];
    int shift, choice;

    // Input the text
    printf("Enter the text: ");
    // fgets(text, sizeof(text), stdin);
    scanf("%99[^\n]",text);

    // Remove the newline character
    // int i = 0;

    // while (text[i] != '\0')
    // {
    //     if (text[i] == '\n')
    //     {
    //         text[i] = '\0';
    //         break;
    //     }

    //     i++;
    // }

   
    printf("Enter shift amount: ");
    scanf("%d", &shift);

    
    while (1){
   
    printf("\n1. Encrypt");
    printf("\n2. Decrypt");
     printf("\n3. Exit");


    printf("\nChoose (1/3): ");
    scanf("%d", &choice);
       
    if (choice == 1)
    {
        encrypt(text, shift);
        printf("\nEncrypted Text: %s\n", text);
    }
    else if (choice == 2)
    {
        decrypt(text, shift);
        printf("\nDecrypted Text: %s\n", text);
    }
    else if (choice ==3)
    {
        printf("\nExiting program...\n");
        break;
    }
    else {
        printf("\nInvalid choice! Try again.\n");
    }
     }

 
    return 0;
}


// Encryption function
void encrypt(char *text, int shift)
{
    // Normalizing makes sure that no matter what shift number the user enters, we convert it into an equivalent shift between 0 and 25.
    shift = ((shift % 26) + 26) % 26;

    for (int i = 0; text[i] != '\0'; i++)
    {
        char c = text[i];

        if (isalpha(c))
        {
            char base = isupper(c) ? 'A' : 'a';

            text[i] = (c - base + shift) % 26 + base;
        }
    }
}


// Decryption function
void decrypt(char *text, int shift){
    shift = ((shift % 26) + 26) % 26;
   encrypt(text,26-shift);
}
