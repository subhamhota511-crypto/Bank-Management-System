#include<stdio.h>
#include<stdlib.h>

struct bank
{
    int accNo;
    char name[50];
    float balance;
};

int main()
{
    struct bank b[100];
    int n = 0;
    int choice, i, acc, found = 0;
    float amount;

    while(1)
    {
        printf("\n====== BANK MANAGEMENT SYSTEM ======\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. Display All Accounts\n");
        printf("6. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nEnter Account Number: ");
                scanf("%d", &b[n].accNo);

                printf("Enter Customer Name: ");
                scanf("%s", b[n].name);

                printf("Enter Initial Balance: ");
                scanf("%f", &b[n].balance);

                n++;

                printf("\nAccount Created Successfully!\n");
                break;

            case 2:
                found = 0;

                printf("\nEnter Account Number: ");
                scanf("%d", &acc);

                for(i = 0; i < n; i++)
                {
                    if(b[i].accNo == acc)
                    {
                        printf("Enter Deposit Amount: ");
                        scanf("%f", &amount);

                        b[i].balance = b[i].balance + amount;

                        printf("\nMoney Deposited Successfully!\n");
                        printf("Updated Balance = %.2f\n", b[i].balance);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("\nAccount Not Found!\n");
                }

                break;

            case 3:
                found = 0;

                printf("\nEnter Account Number: ");
                scanf("%d", &acc);

                for(i = 0; i < n; i++)
                {
                    if(b[i].accNo == acc)
                    {
                        printf("Enter Withdraw Amount: ");
                        scanf("%f", &amount);

                        if(amount > b[i].balance)
                        {
                            printf("\nInsufficient Balance!\n");
                        }
                        else
                        {
                            b[i].balance = b[i].balance - amount;

                            printf("\nMoney Withdrawn Successfully!\n");
                            printf("Remaining Balance = %.2f\n", b[i].balance);
                        }

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("\nAccount Not Found!\n");
                }

                break;

            case 4:
                found = 0;

                printf("\nEnter Account Number: ");
                scanf("%d", &acc);

                for(i = 0; i < n; i++)
                {
                    if(b[i].accNo == acc)
                    {
                        printf("\nAccount Number : %d\n", b[i].accNo);
                        printf("Customer Name  : %s\n", b[i].name);
                        printf("Balance        : %.2f\n", b[i].balance);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("\nAccount Not Found!\n");
                }

                break;

            case 5:
                if(n == 0)
                {
                    printf("\nNo Accounts Available!\n");
                }
                else
                {
                    printf("\n====== ALL ACCOUNT DETAILS ======\n");

                    for(i = 0; i < n; i++)
                    {
                        printf("\nAccount Number : %d\n", b[i].accNo);
                        printf("Customer Name  : %s\n", b[i].name);
                        printf("Balance        : %.2f\n", b[i].balance);
                    }
                }

                break;

            case 6:
                printf("\nThank You!\n");
                exit(0);

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}
