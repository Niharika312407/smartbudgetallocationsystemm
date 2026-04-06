#ifndef BUDGET_H
#define BUDGET_H

#define MAX 100

struct Request {
    int id;
    int amount;
    int priority;
};

extern Request req[MAX];
extern int selected[MAX];
extern int n;
extern int budget;

void inputData();
void sortRequests();
void subsetSum();
void displayResult();
void searchRequest();

#endif