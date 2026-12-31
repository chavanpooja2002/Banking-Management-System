#include<stdio.h>
#include<stdlib.h>
#include<string.h>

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

void add_begin(ST **);
void update(ST *);
void delete_account(ST **);
void display(ST *);
void display_all(ST *);
void deposit(ST *);
void withdraw(ST *);
void save(ST *);
void load(ST **);
