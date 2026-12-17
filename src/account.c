#include <stdlib.h> //so we can use free() function
#include "account.h"

// List accesses the pointers so it can modify them and set the initial values
void initAccountList(AccountList *list) {
    list->accounts = NULL; //Initial memory (no memory allocated yet)
    list->count = 0; //No accounts in the list
    list->capacity = 0; //No capacity (storage) has been declared
}

void freeAccountList(AccountList *list) { //For memory cleanup
    free(list->accounts);

    list->accounts = NULL;
    list->count = 0;
    list->capacity = 0;
}

int growAccountList(AccountList *list) { //Dynamic memory growth
    int newCapacity;

    if (list->capacity == 0) {
        newCapacity = 2;
    } else {
        newCapacity = list->capacity*2;
    }

    Account *temp = realloc(
        list->accounts,
        newCapacity * sizeof(Account)
    );

    if (temp==NULL) {
        return 0;
    }

    list->accounts = temp;
    list->capacity = newCapacity;

    return 1;
}

int findAccountIndex(const AccountList *list, int accountId) {
    for (int i = 0; i < list->count; i++) {
        if (list->accounts[i].id == accountId) {
            return i;
        }
    }

    return -1;
}