#include <iostream>
#include <iomanip>
using namespace std;

int main(void) {
    cout << "ANANDA RIEZKY MADDINA" << endl;
    cout << "265150307111072" << endl;
    cout << "PEMROGRAMAN DASAR" << endl;
    cout << "F" << endl;

    double durasiJam;
    cout << "Masukkan durasi parkir (jam): ";
    cin >> durasiJam;

    double tarif;
    if (durasiJam <= 1) {
        tarif = 3000;
    } else {
        tarif = 3000 + (durasiJam - 1) * 1000;
    }
    cout << "Tarif parkir: Rp" << tarif << endl;

    return 0;
}
