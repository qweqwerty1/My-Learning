#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

typedef struct {
    long long* balance;
    int balanceSize;
} Bank;

Bank* bankCreate(long long* balance, int balanceSize) {
    Bank* account = (Bank*)malloc(sizeof(Bank));
    account->balance = (long long*)malloc(sizeof(long long) * balanceSize);
    memcpy(account->balance, balance, sizeof(long long) * balanceSize);
    account->balanceSize = balanceSize;
    return account;
}

bool bankTransfer(Bank* obj, int account1, int account2, long long money) {
    if(account1 > obj->balanceSize || account2 > obj->balanceSize) return false;
    account1--;
    account2--;
    if(obj->balance[account1] - money < 0) return false;
    obj->balance[account1] -= money;
    obj->balance[account2] += money;
    return true;
}

bool bankDeposit(Bank* obj, int account, long long money) {
    if(account > obj->balanceSize) return false;
    account--;
    obj->balance[account] += money;
    return true;
}

bool bankWithdraw(Bank* obj, int account, long long money) {
    if(account > obj->balanceSize) return false;
    account--;
    if(obj->balance[account] - money < 0) return false;
    obj->balance[account] -= money;
    return true;
}

void bankFree(Bank* obj) {
    free(obj->balance);
    free(obj);
}