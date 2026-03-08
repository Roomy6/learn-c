#include <stdio.h>
#include <stdlib.h> /* for rand func */
#include <time.h>	/* used for seed */

/*
	array of characters
	random num gen to point in that array
	get password length
	output
*/

char chars[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm',
				'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z',
				'1', '2', '3', '4', '5', '6', '7', '8', '9', '0',
				'!', '^', '$', '%', '&', '*', '(', ')', '-', '+', '[', ']', '{',
				'}', ':', ';', '@', '#', '~', ',', '.', '<', '>', '?', '/', '`',
				};

int main(int argc, char* argv[]) {
	//srand(time(NULL)); /* seed with current time */

	char password[1024] = "";
	int max, min;

	if(argc == 1) {
		printf("Invalid argument(s).\n");
		return 1;
	} else if(argc >= 2) {
		max = atoi(argv[1]) -1; /* atoi() convert's string to int */
	}

	if(!password) {
		perror("malloc");
		return 1;
	}

	//printf("Enter max password length: ");
	// if(scanf("%d", &max) != 1) {
	// 	fprintf(stderr, "Invalid Input.\n");
	// 	return 1;
	// }

	for(int i = 0; i < max + 1; i++) {
		int ra = rand() % sizeof(chars);

		//printf("[dbg] %d, ra: %d, char: %c\n", i, ra, chars[ra]);

		/* Test for seg fault */
		if (max <= 0 || (size_t)max >= sizeof(password) + 1) {
		    fprintf(stderr, "Invalid length (max %zu)\n", sizeof(password));
		    return 1;
		}

		password[i] = chars[ra];
	}
	printf("Generated Password: %s\n", password);

	// printf("\n[dbg] chars: %s\n", chars);
	// printf("[dbg] sizeof %ld\n", sizeof(password));
	// printf("[dbg] sizeof i %ld\n", sizeof(min));
	// printf("password capacity: %zu\n", sizeof(password));

	return 0;
}