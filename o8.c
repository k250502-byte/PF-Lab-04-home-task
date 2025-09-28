#include <stdio.h>

int main() {
    int sectionChoice;
    int sizeChoice, typeChoice, quantity;
    float price = 0.0, total = 0.0;

    // Display main menu
    printf("Welcome to the Restaurant!\n");
    printf("Select a section:\n");
    printf("1. Coffee Shop\n");
    printf("2. Burger Hub\n");
    printf("3. Ice Cream Parlour\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &sectionChoice);

    if (sectionChoice == 2 || sectionChoice == 3) {
        printf("Your order will be handled by that section.\n");
    } else if (sectionChoice == 1) {
        // Coffee Shop Flow

        // Step 1: Coffee size
        printf("\nSelect coffee size:\n");
        printf("1. Small ($2.0)\n");
        printf("2. Medium ($3.0)\n");
        printf("3. Large ($4.0)\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &sizeChoice);

        if (sizeChoice == 1) {
            price = 2.0;
        } else if (sizeChoice == 2) {
            price = 3.0;
        } else if (sizeChoice == 3) {
            price = 4.0;
        } else {
            printf("Invalid size.\n");
            return 1;
        }

        // Step 2: Quantity
        printf("Enter number of coffees: ");
        scanf("%d", &quantity);

        // Step 3: Combo offer
        if (quantity > 1) {
            printf("Check our combo offers!\n");
            total = quantity * price * 0.9;  // 10% discount
        } else {
            total = quantity * price;
        }

        // Step 4: Coffee type
        printf("\nSelect coffee type:\n");
        printf("1. Regular\n");
        printf("2. Cappuccino\n");
        printf("3. Latte\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &typeChoice);
        printf("\nBill Summary\n");
        printf("Coffee Type : ");
        if (typeChoice == 1)
            printf("Regular\n");
        else if (typeChoice == 2)
            printf("Cappuccino\n");
        else if (typeChoice == 3)
            printf("Latte\n");
        else
            printf("Unknown\n");
        printf("Size: ");
        if (sizeChoice == 1)
            printf("Small\n");
        else if (sizeChoice == 2)
            printf("Medium\n");
        else if (sizeChoice == 3)
            printf("Large\n");
        printf("Quantity    : %d\n", quantity);
        printf("Total Bill  : $%.2f\n", total);
    } else {
        printf("Invalid section selected.\n");
    }
    return 0;
}
