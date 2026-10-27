#include <iostream>
using namespace std;

int main() {
    cout << "ANANDA RIEZKY MADDINA" << endl;
    cout << "265150307111072" << endl;
    cout << "PEMROGRAMAN DASAR" << endl;
    cout << "F" << endl;

   int i;
    int data[] = {11, 3, 4, 7, 24};
    int panjang = sizeof(data) / sizeof(data[0]);

    cout << "Sebelum" << endl;
    for (i = 0; i < panjang; i++) {
        cout << "index ke-" << i << " adalah " << data[i] << endl;
    }
    for (i = 0; i < panjang; i++) {
        data[i] = data[i] * 2;
    }
    cout << "\n\nSesudah" << endl;
    for (i = 0; i < panjang; i++) {
        cout << "index ke-" << i << " adalah " << data[i] << endl;
    }

    return 0;
}
