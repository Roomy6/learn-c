#include <stdio.h>

#define MAX_SIZE 1024

typedef struct
{
    char itemName[MAX_SIZE];
    int amount;
    int size;
} Item;

Item item[MAX_SIZE];

void menu()
{
    printf("--- Inventory Manager ---\n");
    printf("\n");
    printf("c) Create a new item\n");
    printf("e) Edit a item\n");
    printf("q) Quit\n");
    printf("\n");
}

char menuSelect(char c)
{
    switch (c)
    {
        case QUIT:
            return 1;
            break;
        case CREATE:
//            createItem();
            break;
        case EDIT:
//            editItem();
            break;
        default:
            printf("Invalid Option.\n");
    }

    return c;
}

int main(int argc, char *argv[])
{
    while(1)
    {
        menu();
        /* TODO add the current mode in the command */
        printf("%s> ", option);
        
        printf("Enter Item name: ");
        fgets(item->itemName, sizeof(item->itemName), stdin);

        printf("%s\n", item->itemName);
        
        return 0;
    }
}
