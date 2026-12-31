#include"header.c"

void add_begin(ST **ptr)
{
    ST *temp = (ST *)malloc(sizeof(ST));

    printf("Enter name,address,phone,email,DOB and account type\n");
    scanf("%s%s%s%s%s%s",temp->name,temp->address,
    temp->phone,temp->email,temp->dob,temp->type);

    printf("Enter initial balance\n");
    scanf("%f",&temp->balance);

    if(temp->balance<2000)
    {
        printf("Minimum balance is 2000\n");
        free(temp);
        return;
    }

    temp->next = *ptr;
    *ptr = temp;
}
