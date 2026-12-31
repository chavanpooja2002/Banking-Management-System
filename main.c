#include"header.c"

ST *hptr = 0;
TT *tptr = 0;

int main()
{
    int ch;

    load(&hptr);

    while(1)
    {
	system("clear");
        printf("\n1. Create Account");
        printf("\n2. Update Account");
        printf("\n3. Delete Account");
        printf("\n4. View Account");
        printf("\n5. Deposit");
        printf("\n6. Withdraw");
        printf("\n7. View All Accounts");
        printf("\n8. Transaction History");
        printf("\n9. Save");
        printf("\n10. Exit");

        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: add_begin(&hptr);
                    break;

            case 2: update(hptr);
                    break;

            case 3: delete_account(&hptr);
                    break;

            case 4: display(hptr);
                    break;

            case 5: deposit(hptr);
                    break;

            case 6: withdraw(hptr);
                    break;

            case 7: display_all(hptr);
                    break;

            case 8: transaction_history(hptr,tptr);
                    break;

            case 9: save(hptr);
                    break;

            case 10: save(hptr);
                     exit(0);

            default: printf("Invalid choice\n");
        }
	getchar();
	getchar();
    }
}
