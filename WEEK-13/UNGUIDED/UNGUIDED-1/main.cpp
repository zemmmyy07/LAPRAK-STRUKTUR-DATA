#include "mll.h"

int main() {
    listinduk L;
    CreateList(L);

    insertFirst(L, alokasi(1));
    insertLast(L, alokasi(3));
    insertAfter(L, alokasi(2), findElm(L, 1));

    address induk1 = findElm(L, 1);
    if (induk1 != Nil) {
        insertFirstAnak(induk1->lanak, alokasiAnak(10));
        insertFirstAnak(induk1->lanak, alokasiAnak(5));
        insertLastAnak(induk1->lanak, alokasiAnak(20));
    }

    address induk3 = findElm(L, 3);
    if (induk3 != Nil) {
        insertLastAnak(induk3->lanak, alokasiAnak(30));
        insertLastAnak(induk3->lanak, alokasiAnak(40));
    }

    cout << "=== Kondisi Awal ===" << endl;
    cout << "Total induk: " << nbList(L) << endl;
    printInfo(L);
    cout << endl;

    cout << "=== Setelah hapus anak 20 dari induk 1 ===" << endl;
    delPAnak(induk1->lanak, 20);
    printInfo(L);
    cout << endl;

    cout << "=== Setelah hapus induk 1 ===" << endl;
    delp(L, 1);
    printInfo(L);
    cout << endl;

    cout << "=== Setelah delAll ===" << endl;
    delAll(L);
    printInfo(L);

    return 0;
}