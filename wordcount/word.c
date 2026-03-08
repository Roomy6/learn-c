/*


ABANDONED


*/




#include <stdio.h>

// File pointer
FILE *fptr;

int main(int argc, char* argv[]) 
{
	int t_chars = 0;
	int t_lines = 0;
	int t_words = 0;
	int n;

	printf("[dbg] %d\n", argc);

	if(argc == 1)
	{
		printf("Invalid file path.\n");
	}

	if(argc >= 2)
	{
		char text[100];

		// Loop though arguments
		/*
		for(int i = 0; i < argc; i++)
		{
			printf("[dbg] %s\n", argv[i]);
		}
		*/

		// Open file
		fptr = fopen(argv[1], "r");

		if(fptr == NULL)
		{
			printf("No file found.");
		}

		while(fgets(text, sizeof(text), fptr))
		{
			t_words = sizeof(text);
			printf("[dbg] File Content: %sWords: %d\n", text, t_words);
		}
	}

	fclose(fptr);

	return 0;
}