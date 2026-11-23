
#include "soal1.h"

void createQueue(Queue &Q) {
#if ALTERNATIF == 3
    Q.head = -1;
    Q.tail = -1;
#else
    Q.head = 0;
    Q.tail = -1;
#endif
}

bool isEmptyQueue(Queue Q) {
#if ALTERNATIF == 1
    return Q.tail == -1;
#elif ALTERNATIF == 2
    return Q.head > Q.tail;
#else
    return Q.head == -1;
#endif
}

bool isFullQueue(Queue Q) {
#if ALTERNATIF == 1
    return Q.tail == MAX_QUEUE - 1;
#elif ALTERNATIF == 2
    return Q.tail == MAX_QUEUE - 1;
#else
    return (Q.tail + 1) % MAX_QUEUE == Q.head;
#endif
}

void enqueue(Queue &Q, int x) {
    if (isFullQueue(Q)) {
        cout << "Queue penuh" << endl;
        return;
    }

#if ALTERNATIF == 1
    Q.tail++;
    Q.info[Q.tail] = x;
#elif ALTERNATIF == 2
    Q.tail++;
    Q.info[Q.tail] = x;
#else
    if (isEmptyQueue(Q)) {
        Q.head = 0;
    }

    Q.tail = (Q.tail + 1) % MAX_QUEUE;
    Q.info[Q.tail] = x;
#endif
}

void dequeue(Queue &Q) {
    if (isEmptyQueue(Q)) {
        cout << "Queue kosong" << endl;
        return;
    }

#if ALTERNATIF == 1
    for (int i = 0; i < Q.tail; i++) {
        Q.info[i] = Q.info[i + 1];
    }
    Q.tail--;

#elif ALTERNATIF == 2
    Q.head++;

#else
    if (Q.head == Q.tail) {
        Q.head = -1;
        Q.tail = -1;
    } else {
        Q.head = (Q.head + 1) % MAX_QUEUE;
    }
#endif
}

void printInfo(Queue Q) {
    cout << "Isi Queue: ";

    if (!isEmptyQueue(Q)) {

#if ALTERNATIF == 1
        for (int i = Q.head; i <= Q.tail; i++) {
            cout << Q.info[i] << " ";
        }

#elif ALTERNATIF == 2
        for (int i = Q.head; i <= Q.tail; i++) {
            cout << Q.info[i] << " ";
        }

#else
        int i = Q.head;

        while (true) {
            cout << Q.info[i] << " ";

            if (i == Q.tail) {
                break;
            }

            i = (i + 1) % MAX_QUEUE;
        }
#endif
    }

    cout << endl;
}
