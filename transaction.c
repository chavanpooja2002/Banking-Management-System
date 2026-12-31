#include"header.c"

void deposit(ST *ptr)
{
    char acc[17],pin[5];
    float amount;

    printf("Enter account number and PIN\n");
    scanf("%s%s",acc,pin);

    while(ptr != 0)
    {
        if(strcmp(acc,ptr->acc_no)==0 &&
           strcmp(pin,ptr->pin)==0)
        {
            printf("Enter deposit amount\n");
            scanf("%f",&amount);

            if(amount<=0)
            {
                printf("Invalid amount\n");
                return;
            }

            ptr->balance = ptr->balance+amount;

            printf("Amount deposited successfully\n");
            printf("Balance = %f\n",ptr->balance);
            return;
        }

        ptr = ptr->next;
    }

    printf("Account doesn't exist\n");
}

void withdraw(ST *ptr)
{
    char acc[17],pin[5];
    float amount;

    printf("Enter account number and PIN\n");
    scanf("%s%s",acc,pin);

    while(ptr != 0)
    {
        if(strcmp(acc,ptr->acc_no)==0 &&
           strcmp(pin,ptr->pin)==0)
        {
            printf("Enter withdrawal amount\n");
            scanf("%f",&amount);

            if(amount<=0 || amount>ptr->balance)
            {
                printf("Invalid amount\n");
                return;
            }

            ptr->balance = ptr->balance-amount;

            printf("Amount withdrawn successfully\n");
            printf("Balance = %f\n",ptr->balance);
            return;
        }

        ptr = ptr->next;
    }

    printf("Account doesn't exist\n");
}

void transaction_history(ST *ptr,TT *tptr)
{
    TT *temp=tptr;
    char acc[17],pin[5];
    int found=0;

    printf("Enter account number and PIN\n");
    scanf("%s%s",acc,pin);

    while(ptr!=0)
    {
        if(strcmp(acc,ptr->acc_no)==0 &&
           strcmp(pin,ptr->pin)==0)
            break;

        ptr=ptr->next;
    }

    if(ptr==0)
    {
        printf("Account not found\n");
        return;
    }

    while(temp!=0)
    {
        if(strcmp(acc,temp->acc_no)==0)
        {
            printf("\nTransaction ID: %d",temp->id);
            printf("\nType: %s",temp->type);
            printf("\nAmount: %f",temp->amount);
            printf("\nBalance: %f",temp->balance);
            printf("\nDate: %s\n",temp->date);

            found=1;
        }

        temp=temp->next;
    }

    if(found==0)
        printf("No transaction records\n");
}
