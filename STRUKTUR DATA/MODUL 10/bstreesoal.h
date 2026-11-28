#ifndef BSTREESOAL_H
#define BSTREESOAL_H

#include <cstddef>

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);

void printInOrder(address root);
void printPreOrder(address root);
void printPostOrder(address root);

int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

void dealokasi(address P);
void hapusSemua(address &root);

#endif
