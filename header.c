#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

typedef struct account
{
    char acc_no[17];
    char pin[5];
    char name[30];
    char address[50];
    char phone[15];
    char email[30];
    char dob[15];
    char type[10];
    float balance;
    struct account *next;
}ST;

typedef struct transaction
{
    int id;
    char acc_no[17];
    char type[10];
    float amount;
    float balance;
    char date[20];
    struct transaction *next;
}TT;

void add_begin(ST **);
void update(ST *);
void delete_account(ST **);
void display(ST *);
void display_all(ST *);

void deposit(ST *);
void withdraw(ST *);
void transaction_history(ST *,TT *);

void add_transaction(char [],char [],float,float);

void save(ST *);
void load(ST **);
void save_transaction(TT *);
void load_transaction(void);
