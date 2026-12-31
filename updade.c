#include"header.c"

void update(ST *ptr)
{
    char acc[17],pin[5];
    int ch;

    printf("Enter account number and PIN\n");
    scanf("%s%s",acc,pin);

    while(ptr!=NULL)
    {
        if(strcmp(ptr->acc_no,acc)==0 &&
           strcmp(ptr->pin,pin)==0)
            break;

        ptr=ptr->next;
    }

    if(ptr==NULL)
    {
        printf("Account not found\n");
        return;
    }

    printf("\n1. Name");
    printf("\n2. Address");
    printf("\n3. Phone");
    printf("\n4. Email");
    printf("\n5. DOB");
    printf("\n6. Account Type");

    printf("\nEnter choice: ");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:
            printf("Enter name: ");
            scanf("%s",ptr->name);
            break;

        case 2:
            printf("Enter address: ");
            scanf("%s",ptr->address);
            break;

        case 3:
            printf("Enter phone: ");
            scanf("%s",ptr->phone);
            break;

        case 4:
            printf("Enter email: ");
            scanf("%s",ptr->email);
            break;

        case 5:
            printf("Enter DOB: ");
            scanf("%s",ptr->dob);
            break;

        case 6:
            printf("Enter account type: ");
            scanf("%s",ptr->type);
            break;

        default:
            printf("Invalid choice\n");
            return;
    }

    printf("Account updated successfully\n");
}
