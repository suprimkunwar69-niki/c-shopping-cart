// Shopping cart program
#include <stdio.h>
#include <string.h>

int main(void) {
    char item[50] = "";
    float price = 0.0f;
    int quantity = 0;
    char currency = '$';

    printf("What item would you like to buy: ");
    if (fgets(item, sizeof(item), stdin) == NULL) {
        return 1;
    }
    // Remove trailing newline captured by fgets
    item[strcspn(item, "\n")] = '\0';

    printf("What is the price of each item: ");
    if (scanf("%f", &price) != 1 || price < 0.0f) {
        printf("Invalid price.\n");
        return 1;
    }

    printf("How many would you like: ");
    if (scanf("%d", &quantity) != 1 || quantity < 0) {
        printf("Invalid quantity.\n");
        return 1;
    }

    float total = price * (float)quantity;

    printf("\nYou have bought %d %s\n", quantity, item);
    printf("The total bill is %c%.2f\n", currency, total);

    return 0;
}