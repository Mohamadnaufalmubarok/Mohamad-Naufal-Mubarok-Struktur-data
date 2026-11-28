#include <iostream>
#include "bstreesoal.h"
using namespace std;

int main() {
    address root = Nil;

    cout << "===== LATIHAN BINARY SEARCH TREE =====" << endl;

    cout << "\n1. INSERT DAN INORDER" << endl;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    cout << "InOrder : ";
    printInOrder(root);
    cout << endl;

    cout << "\n2. PERHITUNGAN NODE" << endl;

    cout << "Kedalaman   : "
         << hitungKedalaman(root, 0) << endl;

    cout << "Jumlah Node : "
         << hitungJumlahNode(root) << endl;

    cout << "Total       : "
         << hitungTotalInfo(root, 0) << endl;

    cout << "\n3. PREORDER DAN POSTORDER" << endl;

    hapusSemua(root);

    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 7);
    insertNode(root, 2);
    insertNode(root, 5);
    insertNode(root, 1);
    insertNode(root, 3);

    cout << "PreOrder  : ";
    printPreOrder(root);
    cout << endl;

    cout << "PostOrder : ";
    printPostOrder(root);
    cout << endl;

    hapusSemua(root);

    return 0;
}
