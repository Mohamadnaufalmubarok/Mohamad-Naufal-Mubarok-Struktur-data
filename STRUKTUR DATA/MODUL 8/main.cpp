
#include "soal1.h"

int main() {
    Queue Q;

    cout << "Hello World" << endl;
    createQueue(Q);

    cout << "------------------------" << endl;
    cout << "Pengujian ADT Queue" << endl;
    cout << "Alternatif: " << ALTERNATIF << endl;
    cout << "------------------------" << endl;

    printInfo(Q);

    enqueue(Q, 5);
    printInfo(Q);

    enqueue(Q, 2);
    printInfo(Q);

    enqueue(Q, 7);
    printInfo(Q);

    dequeue(Q);
    printInfo(Q);

    enqueue(Q, 4);
    printInfo(Q);

    dequeue(Q);
    printInfo(Q);

    dequeue(Q);
    printInfo(Q);

    return 0;
}
