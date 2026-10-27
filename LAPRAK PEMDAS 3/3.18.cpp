#include <iostream>
using namespace std;

int main() {
    cout << "ANANDA RIEZKY MADDINA" << endl;
    cout << "265150307111072" << endl;
    cout << "Pemrograman Dasar" << endl;
    cout << "Kelas F" << endl;

    int n;
    cout << "Masukan nilai : ";
    cin >> n;
    int i = 1;
    while (i <= n) {
        cout << i * 2;
        if (i < n) cout << " ";
        i++;
    }
    cout << endl;
    return 0;
}
