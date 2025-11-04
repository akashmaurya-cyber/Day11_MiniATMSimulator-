#include<stdio.h>
int main()
{
    int c, t = 0;
    float b = 10000, a;
    printf("========= Mini ATM Simulator =========\n");
    printf("Initial Balance: ₹%.2f\n", b);
    while(t < 5)
    {
        printf("\n1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\nEnter your choice: ");
        scanf("%d", &c);
        if(c == 1)
        {
            printf("Your Current Balance: ₹%.2f\n", b);
            t++;
        }
        else if(c == 2)
        {
            printf("Enter amount to deposit: ");
            scanf("%f", &a);
            if(a > 0)
            {
                b += a;
                printf("Amount Deposited Successfully!\n");
                t++;
            }
            else printf("Invalid amount!\n");
        }
        else if(c == 3)
        {
            printf("Enter amount to withdraw: ");
            scanf("%f", &a);
            if(a <= 0) printf("Invalid amount!\n");
            else if(a > b - 500) printf("Insufficient Balance or Min Balance ₹500 Required!\n");
            else
            {
                b -= a;
                printf("Withdrawal Successful! Remaining Balance: ₹%.2f\n", b);
                t++;
            }
        }
        else if(c == 4)
        {
            printf("Thank you for banking with us!\n");
            break;
        }
        else printf("Invalid choice!\n");
    }
    printf("========= Transaction Summary =========\n");
    printf("Total Transactions: %d\nFinal Balance: ₹%.2f\nSession Ended.\n", t, b);
    return 0;
}

