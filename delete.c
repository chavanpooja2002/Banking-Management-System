#include"header.c"

void delete_account(ST **ptr)
{
    ST *temp = *ptr,*prv;
    char acc[17],pin[5];

    printf("Enter account number and PIN\n");
    scanf("%s%s",acc,pin);

    while(temp != 0)
    {
        if(strcmp(acc,temp->acc_no)==0 &&
           strcmp(pin,temp->pin)==0)
        {
            if(temp == *ptr)
                *ptr = temp->next;
            else
                prv->next = temp->next;

            free(temp);
            temp = 0;
            printf("Account deleted successfully\n");
            return;
        }
        else
        {
            prv = temp;
            temp = temp->next;
        }
    }

    printf("Account doesn't exist to delete\n");
}
