#include <stdio.h>
int main() {
    int pin, amount;
    int correctPin = 1234;  
    int balance = 5000; 
    printf("Enter your 4-digit PIN: ");
    scanf("%d", &pin);

    if (pin == correctPin) 
    {
        printf("Enter amount to withdraw: ");
        scanf("%d", &amount);
        if (amount > balance) {
            printf("Insufficient Balance.\n");
        } else {
            balance -= amount;
            printf("Transaction Successful.\n");
            printf("Remaining Balance: %d\n", balance);
        }
    } 
    else 
    {
        printf("Incorrect PIN. Access Denied.\n");
    }

    return 0;
}
