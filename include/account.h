#ifndef ACCOUNT_H
#define ACCOUNT_H

// Date structure
typedef struct {
    int day;
    int month;
    int year;
} Date;

// Contact structure
typedef struct {
    char phone[20];
    char email[100];
} Contact;

// Account type
typedef enum {
    SAVINGS = 1,
    CHECKING = 2
} AccountType;

// Account status
typedef enum {
    ACTIVE = 1,
    CLOSED = 2
} AccountStatus;

// Account structure
typedef struct {
    int id;
    char firstName[50];
    char lastName[50];
    AccountType type;
    double balance;
    char pin[5];
    AccountStatus status;
    Date openingDate;
    Contact contact;
} Account;

// Transaction type
typedef enum {
    DEPOSIT = 1,
    WITHDRAWAL = 2
} TransactionType;

// Transaction structure
typedef struct {
    int accountId;
    TransactionType type;
    double amount;
    double balanceAfter;
    Date date;
} Transaction;

// Dynamic account list
typedef struct {
    Account *accounts;
    int count;
    int capacity;
} AccountList;


// Account list management
void initAccountList(AccountList *list);
void freeAccountList(AccountList *list);
int growAccountList(AccountList *list);
int findAccountIndex(const AccountList *list, int accountId);

#endif