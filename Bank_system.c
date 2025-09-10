#include <stdio.h>

int main() {
    int choice;
    double balance = 1000.0, deposit, withdraw;

    while(1) {
        printf("\n--- Simple Bank Menu ---\n");
        printf("1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: printf("Current Balance: %.2lf\n", balance); break;
            case 2: 
                printf("Enter deposit amount: ");
                scanf("%lf", &deposit);
                balance += deposit;
                printf("Deposit Successful.\n");
                break;
            case 3: 
                printf("Enter withdraw amount: ");
                scanf("%lf", &withdraw);
                if(withdraw <= balance) {
                    balance -= withdraw;
                    printf("Withdraw Successful.\n");
                } else {
                    printf("Insufficient Balance.\n");
                }
                break;
            case 4: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}
