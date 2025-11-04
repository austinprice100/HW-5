#include <stdio.h>

int main(void) {
    int choice;
    printf("=== Vending Machine ===\n");
    printf("1. Soda  - $1.50\n");
    printf("2. Water - $1.00\n");
    printf("3. Chips - $2.00\n");
    printf("4. Candy - $1.25\n");
    printf("Make a selection (1-4): ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input. Integers only.\n");
        return 1;
    }

    switch (choice) {
        case 1: printf("You chose Soda - $%.2f\n", 1.50); break;
        case 2: printf("You chose Water - $%.2f\n", 1.00); break;
        case 3: printf("You chose Chips - $%.2f\n", 2.00); break;
        case 4: printf("You chose Candy - $%.2f\n", 1.25); break;
        default: printf("Invalid selection.\n"); break;
    }
    return 0;
}
