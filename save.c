#include"header.c"

void save(ST *ptr)
{
    FILE *fp = fopen("customersDetails.txt","w");

    while(ptr != 0)
    {
        fprintf(fp,"%s %s %s %s %s %s %s %s %f\n",
        ptr->acc_no,ptr->pin,ptr->name,ptr->address,
        ptr->phone,ptr->email,ptr->dob,ptr->type,
        ptr->balance);

        ptr = ptr->next;
    }

    fclose(fp);
}

void load(ST **ptr)
{
    FILE *fp = fopen("customersDetails.txt","r");
    ST *temp;

    if(fp == NULL)
        return;

    while(1)
    {
        temp = (ST *)malloc(sizeof(ST));

        if(fscanf(fp,"%s%s%s%s%s%s%s%s%f",
        temp->acc_no,temp->pin,temp->name,temp->address,
        temp->phone,temp->email,temp->dob,temp->type,
        &temp->balance)!=9)
        {
            free(temp);
            break;
        }

        temp->next = *ptr;
        *ptr = temp;
    }

    fclose(fp);
}
