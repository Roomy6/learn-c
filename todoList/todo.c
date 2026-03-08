/*
	Create a item and store it
	Edit item's state (complete incomplete)
	Get system time
	Save and load lists
*/

#include <stdio.h>
#include <stdbool.h>
#include <time.h>
#include <string.h>

//#include "todo.h"

#define MAX_SIZE 1024

FILE *fptr;

/* Command input */
char command;

/* List structure */
typedef struct
{
  char listName[255];
  bool complete;
} List;

/* Creating a list */
List list[MAX_SIZE];

/* Num of lists created */
int lists = 0;

enum options {
	LIST = 'l',
	CREATE = 'c',
	EDIT = 'e',
	QUIT = 'q'
};

int menu()
{
	printf("--- TODO ---\n");
	printf("\n");
	//loadList();
	//printf("\n");
	printf("l) List\n");
	printf("c) Create\n");
	printf("e) Edit\n");
	printf("q) Quit\n");
	printf("\n");
}

int createList()
{
	time_t rawtime;
    struct tm * timeinfo;

	char newName[MAX_SIZE];

	printf("--- Create List ---\n");
	printf("Enter List Name: ");

	int c;
	while((c = getchar()) != '\n' && c != EOF);

	//printf("in CMD: %d\n", inCmd);
	/* *fgets(char *str, int size, FILE *stream) */

	fgets(newName, MAX_SIZE, stdin);
	newName[strcspn(newName, "\n")] = '\0';

	time(&rawtime);
	timeinfo = localtime (&rawtime);

	/* Concatinate two strings together */
	//strcat(newName, asctime(timeinfo))
	sprintf(newName + strlen(newName), " - %s", asctime(timeinfo));

	//printf("newName: %s\n", newName);

	/* Does some fancy thigs that registers enter at the end and stuff idk */
	newName[strcspn(newName, "\n")] = '\0';

	/* Copy newName to the listName */
	strcpy(list[lists].listName, newName);

	/* Default to incomplete */
    list[lists].complete = false;

    /* Increment list count */
    if(lists >= MAX_SIZE)
    {
    	printf("Max list size met.\nPlease delete some list's to free up space.\n");
    }

	lists++;
}

int loadList(void)
{
	printf("--- Lists ---\n");

	if(lists <= 0) { printf("No lists available.\n"); return 1; }

	for(int i = 0; i < lists; i++)
	{
		printf("%d) ", i + 1);
		if(!list[i].complete) { printf("[ ] "); }
		else { printf("[X] "); }
		printf("%s\n", list[i].listName);
	}
}

int editList()
{
	printf("--- Edit ---\n");

	int i;
	int selected;

	if(lists <= 0) { printf("No lists available.\n"); return 1; }

	for(i = 0; i < lists; i++)
	{
		printf("%d) ", i + 1);
		if(!list[i].complete) { printf("[ ] "); }
		else { printf("[X] "); }
		printf("%s\n", list[i].listName);
	}

	printf("Select a list to edit: ");
	scanf("%d", &selected);

	selected--;
	if(selected > list || selected < lists) { printf("List does not exist.\n"); }

	if(!list[selected].complete) { printf("[ ] "); }
	else { printf("[X] "); }
	printf("%s\n", list[selected].listName);

	printf("Complete: %s\n", list[selected].complete ? "True" : "False");
	printf("t) Toggle\n");
	printf("edit> ");
	scanf(" %c", &command);

	switch(command)
	{
	case 't':
		list[selected].complete = !list[selected].complete;
		break;
	default:
		printf("Invalid Option.\n");
		break;
	}
}

int main(int argc, char* argv[])
{
	// if(argc <= 1) { printf("Plese provide a filename.\n"); return 1; }
	// else
	// {
	// 	/* Load the list */
	// 	fptr = fopen(argv[1], "w+");
	// 	if(fptr == NULL) { printf("Cannon open file.\n"); return 1; }
	// }

	//printf("Current System time: %s\n", asctime(timeinfo));
	menu();

	while(1)
	{
		//printf("in CMD: %d\n", inCmd);
		printf("menu> ");
		/*
		Do not remove the space from scanf 
		it hold magical capabilities and if disturbed it will
		break the whole program.
		*/
		scanf(" %s", &command);
		// char input[10];
		// fgets(input, sizeof(input), stdin);
		// command = input[0];

		switch(command)
		{
		case QUIT:
			return 1;
			break;
		case LIST:
			loadList();
			break;
		case CREATE:
			createList();
			break;
		case EDIT:
			editList();
			break;
		default:
			printf("Invalid Choice.\n");
			break;
		}
	}

	//fclose(fptr);
	return 0;
}
