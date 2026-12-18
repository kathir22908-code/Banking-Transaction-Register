
#include <stdio.h>

struct Transaction
{
    char type;
    double amount;
};

int main()
{
    struct Transaction t;
    double balance, deposits = 0, withdrawals = 0;
    int n, i;

    printf("Enter opening balance: ");
    scanf("%lf", &balance);

    printf("Enter number of transactions: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter transaction type (D/W) and amount: ");
        scanf(" %c %lf", &t.type, &t.amount);

        if(t.type == 'D' || t.type == 'd')
        {
            balance += t.amount;
            deposits += t.amount;

            printf("Balance = %.2lf\n", balance);
        }
        else if(t.type == 'W' || t.type == 'w')
        {
            if(t.amount <= balance)
            {
                balance -= t.amount;
                withdrawals += t.amount;

                printf("Balance = %.2lf\n", balance);
            }
            else
            {
                printf("Declined\n");
            }
        }
    }

    printf("\nClosing Balance = %.2lf\n", balance);
    printf("Total Deposits = %.2lf\n", deposits);
    printf("Total Withdrawals = %.2lf\n", withdrawals);

    return 0;
}
