#include <stdio.h>
#include <string.h>

void register_user();
int login_user();
void input_password(char*);

#define MAX_USERS 10
#define CREDENTIAL_LENGTH 30

typedef struct User {
    char username[CREDENTIAL_LENGTH];
    char password[CREDENTIAL_LENGTH];
} User;

User users[MAX_USERS];
int user_count = 0;

int main() {
    while (1) {
        int option;

        printf("\n Welcome to User Management");
        printf("\n1. Register");
        printf("\n2. Login");
        printf("\n3. Exit");
        printf("\n Select an option : ");

        if (scanf("%d", &option) != 1) {
            printf("\nInvalid input. Please enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        getchar();

        switch (option) {
            case 1:
                register_user();
                break;

            case 2: {
                int user_index = login_user();

                if (user_index >= 0) {
                    printf("\nLogin Successful. Welcome, %s!\n",
                           users[user_index].username);
                } else {
                    printf("\nLogin Failed. Incorrect username or password.\n");
                }
                break;
            }

            case 3:
                printf("\nExiting Program.\n");
                return 0;

            default:
                printf("\nInvalid Option. Please Try Again!\n");
                break;
        }
    }

    return 0;
}

void register_user() {
    if (user_count == MAX_USERS) {
        printf("\nMaximum %d users are supported. No more registrations allowed!\n", MAX_USERS);
        return;
    }

    int new_index = user_count;

    printf("\nRegister a new user.\n");

    printf("Enter a username: ");
    fgets(users[new_index].username, CREDENTIAL_LENGTH, stdin);
    users[new_index].username[strcspn(users[new_index].username, "\n")] = '\0';

    input_password(users[new_index].password);

    user_count++;

    printf("\nRegistration Successful!\n");
}

int login_user() {
    char username[CREDENTIAL_LENGTH], password[CREDENTIAL_LENGTH];

    printf("\nEnter a username: ");
    fgets(username, CREDENTIAL_LENGTH, stdin);
    username[strcspn(username, "\n")] = '\0';

    input_password(password);

    for (int i = 0; i < user_count; i++) {
        if (strcmp(username, users[i].username) == 0 &&
            strcmp(password, users[i].password) == 0) {
            return i;
        }
    }

    return -1;
}

void input_password(char* password) {
    printf("Enter a password: ");
    fgets(password, CREDENTIAL_LENGTH, stdin);
    password[strcspn(password, "\n")] = '\0';
}
