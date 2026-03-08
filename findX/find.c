#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

/* Enum options for the "main menu" */
enum options
{
    START = 's',
    TUTORIAL = 'h',
    QUIT = 'q'
};

enum difficulty
{
    EASY = 'e',
    NORMAL = 'n',
    HARD = 'h'
};

/* Input command */
char command;

bool running = false;
bool gameOver = false;

/* The grid X/Y size */
#define X_SIZE 10
#define Y_SIZE 10

void menu()
{
    printf("\n");
    printf("--- Find X ---\n");
    printf("s) Start game\n");
    printf("h) How to play\n");
    printf("q) Quit\n");
    printf("\n");
}

void tutorial()
{
    printf("\n");
    printf("--- TUTORIAL ---\n");
    printf("Playing this simple game is pretty... simple.\n");
    printf("Simply type the X/Y coords of the 'X' character.\n");
    printf("Make sure you have capital letters when typing it in\n");
    printf("and hit enter!\n");
    printf("Type 'q' or 'quit' to exit the game.\n");
    printf("\n");
    printf("Game made by Roomy.\n");
    printf("\n");
}

void difficulties()
{
    printf("\n");
    printf("--- DIFFICULTIES ---\n");
    printf("%c) Easy\n", EASY);
    printf("%c) Normal\n", NORMAL);
    printf("%c) Hard\n", HARD);
    printf("\n");
}

int main()
{
    /* Print the "main menu" */
    menu();
    
    /* TODO
     * Upload to github
     * Implement difficulty
     * easy uses .
     * medium uses #
     * and hard uses x (or something)
     */

    while(!running)
    {
        /* Get the command from the user */
        printf("> ");

        scanf("%s", &command);

        /* Switch the command and run it's output */
        switch(command)
        {
            case START:
                running = true;
                break;
            case TUTORIAL:
                tutorial();
                break;
            case QUIT:
                return 0;
                break;
            default:
                printf("Invalid Option.\n");
                break;
        }
    }
    
    char difficulty;
    
    /* Print the game difficulties */
    difficulties();

    printf("Select Difficulty (Default Normal): ");
    scanf(" %c", &difficulty);
    printf("\n");
    
    while(running)
    {
        int row, col;
        int rX, rY;
        
        int ran;
        if(ran > 1024) ran = 0;

        srand(ran);
//      printf("Random: %d\n", ran);

        rX = rand() % X_SIZE;
        rY = rand() % Y_SIZE;

//      printf("rx: %d\n", rX);
//      printf("ry: %d\n", rY);
       
        /* Print header row */
        printf("\n  ");
        for(col = 0; col < X_SIZE; col++)
        {
            printf("%c ", 'A' + col);
        }
        printf("\n");

        /* Print rows */
        for(row = 0; row < Y_SIZE; row++)
        {
            printf("%d ", row);

            for(col = 0; col < X_SIZE; col++)
            {
                if(row == rY && col == rX) { printf("X "); }
                else
                { 
                    switch(difficulty)
                    {
                        case EASY:
                            printf(". ");
                            break;
                        case NORMAL:
                            printf("# ");
                            break;
                        case HARD:
                            printf("x ");
                            break;
                        default:
                            printf("# ");
                            break;
                    }
                }
            }
            printf("\n");
        }

        /* User input */
        char guess[10];

        printf("\n");
        printf("> ");
        /* Leaving a space at the begining removes
         * any whitespace from returning, but string
         * input does not require it (maybe)
         * 9%s prevents the 10 byte buffer limit */
        scanf("%9s", guess);

        /* Remove buffer to prevent overflow to other
         * scanf functions */
        int c;
        while ((c = getchar()) != '\n' && c != EOF);

        if (!strcmp(guess, "quit") ||
            !strcmp(guess, "q")) return 1;

//      printf("guess: %s\n", guess);

        /* Concatinate rX & rY into buffer */
        char buffer[10];

        /* Convert the rX coord to a
         * alphabet representitive */
        char letter = 'A' + rX;
        sprintf(buffer, "%c%d", letter, rY);
//      printf("buffer: %s\n", buffer);
        
        /* Check if users guess matches the buffer */
        /* You can't just if two strings, so using strcmp 
         * Using not op here due to how strcmp returns values */
        if(!strcmp(guess, buffer))
        {
            printf("Correct!\n");
        } else printf("Wrong!\n");

        /* Increment "ran" number for seed */
        ran++;
        /* Reset the buffer to all 0's */
        memset(buffer, 0, sizeof(buffer));
    }

    return 0;
}
