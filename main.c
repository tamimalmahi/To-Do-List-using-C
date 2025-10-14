/*Tamim Al Mahi*/
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

char todolist(char name1[100], char name2[100], char name3[100]);
void printTask(char name1[100], char name2[100], char name3[100]);

int main(){

int input;
char add[100], remove[100];
char name1[100] = "No-Task";
char name2[100] = "N";
char name3[100] = "N";

todolist(name1, name2, name3);

    return 0;
}


char todolist(char name1[100], char name2[100], char name3[100]) {

	int input;

	printTask(name1, name2, name3);
    printf("\n");

	printf("1. Add task\n");
	printf("2. Remove task\n");
	printf("3. Show task\n");
	printf("4. Quit\n");

	printf("Enter your choice: ");
	scanf("%d", &input);

	if(input == 1)
    {
        if (strcmp(name1, "No-Task") == 0)
        {
            printf("Enter task: ");
            getchar();
            fgets(name1, 100, stdin);
        }
        else if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") == 0)
        {
            printf("Enter task: ");
            getchar();
            fgets(name2, 100, stdin);
        } else if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") != 0)
        {
            printf("Enter task: ");
            getchar();
            fgets(name3, 100, stdin);
        }
        
        printf("\n");
		todolist(name1, name2, name3);
	}
    else if (input == 2)
    {
		printTask(name1, name2, name3);

		printf("\nEnter the task num you want to remove: ");
		scanf("%d", &input);

		if (input == 1)
        {
            if (strcmp(name1, "No-Task") != 0)
            {
                name1 = "No-Task";
            } else if (strcmp(name1, "No-Task") == 0 && strcmp(name2, "N") != 0)
            {
                name2 = "N";
            } else if (strcmp(name1, "No-Task") == 0 && strcmp(name2, "N") == 0 && strcmp(name3, "N") != 0)
            {
                name3 = "N";
            }
        } else if (input == 2)
        {
            if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") != 0)
            {
                name2 = "N";
            } else if (strcmp(name1, "No-Task") == 0 && strcmp(name2, "N") != 0 && strcmp(name3, "N") != 0)
            {
                name3 = "N";
            }
        } else if (input == 3)
        {
            if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") != 0 && strcmp(name3, "N") != 0)
            {
                name3 = "N";
            } else {
                printf("Invalid Staitment\n");
            }
        }
        
        printf("\n");
		todolist(name1, name2, name3);
	}
    else if(input == 3)
    {
        printf("\n");
        printTask(name1, name2, name3);
        printf("\nPress 'Enter' to go back.\n");
        getchar();
        char temp = getchar();

            if (temp == '\n')
            {
                todolist(name1, name2, name3);
            }
            else if (temp != EOF)
            {
                printf("Invalid input, please press Enter:\n");
            }
    }
    else if(input == 4)
    {
	    printf("\t\t***Thanks For Using This Application***\n");
    }
    else
    {
		printf("Invalid Statement\n");
        printf("\n");
        todolist(name1, name2, name3);
	}

}

void printTask(char name1[100], char name2[100], char name3[100]) {

    system("cls");
    for(int i = 0; i < 80; i++)
    printf("=");

    if (strcmp(name1, "No-Task") == 0 && strcmp(name2, "N") == 0 && strcmp(name3, "N") == 0) //{0}
    {
        printf("\n");
        puts(name1);
    } else if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") == 0 && strcmp(name3, "N") == 0) //{1}
    {
        printf("\nTask:\n");
        printf("i. ");
        puts(name1);
    } else if (strcmp(name1, "No-Task") == 0 && strcmp(name2, "N") != 0 && strcmp(name3, "N") == 0) //{2}
    {
        printf("\nTask:\n");
        printf("i. ");
        puts(name2);
    } else if (strcmp(name1, "No-Task") == 0 && strcmp(name2, "N") == 0 && strcmp(name3, "N") != 0) //{3}
    {
        printf("\nTask:\n");
        printf("i. ");
        puts(name3);
    } else if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") != 0 && strcmp(name3, "N") == 0) //{1, 2}
    {
        printf("\nTasks:\n");
        
        printf("i. ");
        puts(name1);

        printf("ii. ");
        puts(name2);
    } else if (strcmp(name1, "No-Task") == 0 && strcmp(name2, "N") != 0 && strcmp(name3, "N") != 0) //{2, 3}
    {
        printf("\nTasks:\n");

        printf("i. ");
        puts(name2);

        printf("ii. ");
        puts(name3);
    } else if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") == 0 && strcmp(name3, "N") != 0) //{1, 3}
    {
        printf("\nTasks:\n");

        printf("i. ");
        puts(name1);

        printf("ii. ");
        puts(name3);
    } else if (strcmp(name1, "No-Task") != 0 && strcmp(name2, "N") != 0 && strcmp(name3, "N") != 0) //{1, 2, 3}
    {
        printf("\nTasks:\n");

        printf("i. ");
        puts(name1);

        printf("ii. ");
        puts(name2);

        printf("iii. ");
        puts(name3);
    }

    for(int i = 0; i < 80; i++)
    printf("=");

}
