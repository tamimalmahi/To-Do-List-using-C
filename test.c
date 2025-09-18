#include<stdio.h>
#include<string.h>

char todolist(char name[100]);

int main(){

int input;
char add[100], remove[100];
char name[100] = "No-Task";

todolist(name);

    return 0;
}


char todolist(char name[100]) {

	int input;

	printf("-> Tasks:\n");
    printf("\n");
	puts(name);
	printf("\n");

	printf("1. Add task\n");
	printf("2. Remove task\n");
	printf("3. Show task\n");
	printf("4. Quit\n");

	printf("Enter your choice: ");
	scanf("%d", &input);

	if(input == 1)
    {
		printf("Enter task: ");
        getchar();
        fgets(name, 100, stdin);

        printf("\n");
		todolist(name);
	}
    else if (input == 2)
    {
		printf("Tasks: ");
		printf("1. ");
		puts(name);

		printf("Enter your choice: ");
		scanf("%d", &input);

		if(input == 1){
			name = "No-Task";
		}
        printf("\n");
		todolist(name);
	}
    else if(input == 3)
    {
        printf("\n");
        puts(name);
		printf("\n");
        printf("Typer enter to go back.\n");
        getchar();
        char temp = getchar();

            if (temp == '\n') {
                todolist(name);
            }
            else if (temp != EOF)
            {
                printf("Invalid input, please press Enter:\n");
            }
    }
    else if(input == 4)
    {
	    printf("\t\t\t\t\t***Thanks For Using This Application***\n");
    }
    else
    {
		printf("Invalid Statement\n");
        printf("\n");
        todolist(name);
	}

}

void printName(char name1[100], char name2[100], char name3[100]) {
    if (strcmp(name2, "N") == 0 && strcmp(name3, "N"))
    {
    
    }
}
