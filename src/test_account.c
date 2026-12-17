#include <stdio.h>
#include "account.h"

int main(void) {
    AccountList list;

    initAccountList(&list);

    growAccountList(&list);

    list.accounts[0].id = 1001;
    list.accounts[1].id = 1005;
    list.count = 2;

    int result = findAccountIndex(&list, 1005);

    printf("Search result: %d\n", result);

    result = findAccountIndex(&list, 1001);

    printf("Missing account result: %d\n", result);

    freeAccountList(&list);

    return 0;
}