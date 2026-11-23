
#ifndef SOAL1_H
#define SOAL1_H

#include <iostream>
using namespace std;

#define ALTERNATIF 3

const int MAX_QUEUE = 5;

struct Queue {
    int info[MAX_QUEUE];
    int head;
    int tail;
};

void createQueue(Queue &Q);
bool isEmptyQueue(Queue Q);
bool isFullQueue(Queue Q);
void enqueue(Queue &Q, int x);
void dequeue(Queue &Q);
void printInfo(Queue Q);

#endif
