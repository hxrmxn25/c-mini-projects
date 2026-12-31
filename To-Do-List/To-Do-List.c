
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Task {
    char *task;
    int completed;
} Task;

Task *tasks = NULL;
int length = 0;

void addTask(const char *task) {
    Task *temp = realloc(tasks, (length + 1) * sizeof(Task));

    if (temp == NULL) {
        printf("Memory Allocation Failed\n");
        return;
    }

    tasks = temp;

    tasks[length].task = malloc(strlen(task) + 1);

    if (tasks[length].task == NULL) {
        printf("Memory Allocation Failed\n");
        return;
    }

    tasks[length].completed = 0;

    strcpy(tasks[length].task, task);

    length++;

    printf("\nTask is Added.\n");
}

void listTasks() {
    char status;

    for (int i = 0; i < length; i++) {
        if (tasks[i].completed == 1) {
            status = 'd';
        }
        else {
            status = 'n';
        }

        printf("%d %s [%c]\n", i + 1, tasks[i].task, status);
    }
}

void markCompleted(int index) {
    if (index <= length && index > 0) {
        tasks[index - 1].completed = 1;
        printf("Task Marked as Completed\n");
    }
    else {
        printf("Invalid Index\n");
    }
}

void deleteTasks(int index) {
    if (index <= length && index > 0) {
        index--;

        free(tasks[index].task);

        for (int i = index; i < length - 1; i++) {
            tasks[i] = tasks[i + 1];
        }

        length--;

        if (length == 0) {
            free(tasks);
            tasks = NULL;
        }
        else {
            Task *temp = realloc(tasks, length * sizeof(Task));

            if (temp != NULL) {
                tasks = temp;
            }
        }

        printf("Task Deleted Successfully\n");
    }
    else {
        printf("Invalid Index\n");
    }
}

void editTask(int index, const char *task) {
    if (index <= length && index > 0) {
        index--;

        char *editedTask = realloc(tasks[index].task, strlen(task) + 1);

        if (editedTask != NULL) {
            tasks[index].task = editedTask;
            strcpy(tasks[index].task, task);

            printf("Task Updated Successfully\n");
        }
        else {
            printf("Memory Allocation Failed\n");
        }
    }
    else {
        printf("Invalid Index\n");
    }
}

int main() {
    int running = 1;
    int choice;
    char taskInput[100];
    int indexInput;

    while (running) {
        printf("\nOptions\n");
        printf("1. Add a Task\n");
        printf("2. List all Tasks\n");
        printf("3. Mark as complete\n");
        printf("4. Edit a Task\n");
        printf("5. Delete a Task\n");
        printf("6. Exit\n");

        printf("Enter Choice (1,2,3,4,5,6): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid Input\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter a task: ");
                getchar();
                scanf("%99[^\n]", taskInput);
                addTask(taskInput);
                break;

            case 2:
                listTasks();
                break;

            case 3:
                printf("Enter Index: ");
                scanf("%d", &indexInput);
                markCompleted(indexInput);
                break;

            case 4:
                printf("Enter Index: ");
                scanf("%d", &indexInput);

                printf("Enter edited task: ");
                getchar();
                scanf("%99[^\n]", taskInput);

                editTask(indexInput, taskInput);
                break;

            case 5:
                printf("Enter Index: ");
                scanf("%d", &indexInput);
                deleteTasks(indexInput);
                break;

            case 6:
                running = 0;
                printf("Exiting....");
                break;

            default:
                printf("Invalid Choice.\n");
                break;
        }
    }

    // Free individual task strings first
    for (int i = 0; i < length; i++) {
        free(tasks[i].task);
    }

    // Then free the task array
    free(tasks);

    return 0;
}
