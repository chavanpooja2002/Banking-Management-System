#include"header.c"

void display(ST *ptr)
{
    char acc[17],pin[5];

    printf("Enter account number and PIN\n");
    scanf("%s%s",acc,pin);

    while(ptr != 0)
    {
        if(strcmp(acc,ptr->acc_no)==0 &&
           strcmp(pin,ptr->pin)==0)
        {
            printf("\nAccount Number: %s",ptr->acc_no);
            printf("\nName: %s",ptr->name);
            printf("\nAddress: %s",ptr->address);
            printf("\nPhone: %s",ptr->phone);
            printf("\nEmail: %s",ptr->email);
            printf("\nDOB: %s",ptr->dob);
            printf("\nAccount Type: %s",ptr->type);
            printf("\nBalance: %.2f\n",ptr->balance);
            return;
        }

        ptr = ptr->next;
    }

    printf("Account doesn't exist\n");
}
