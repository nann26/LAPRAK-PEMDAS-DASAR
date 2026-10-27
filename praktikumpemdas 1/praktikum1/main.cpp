    #include <iostream>
    #include <iomanip>
    using namespace std;

    int main() {
        char tanda = 'ab';
        cout << "Pemrograman C++" << endl;
        cout << tanda << endl;
        cout << left << setw(30) << setfill(' ')
        << string("Pemrograman C++").substr(0, 8) << '|' << endl;

        return 0;
    }
