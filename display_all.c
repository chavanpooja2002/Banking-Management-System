#include"header.c"

void display_all(ST *ptr)
{
    if(ptr == 0)
    {
        printf("No records to display...\n");
        return;
    }

    while(ptr != 0)
    {
        printf("%s %s %s %f\n",
        ptr->acc_no,ptr->name,ptr->type,ptr->balance);

        ptr = ptr->next;
    }
}
