// FILENAME = mainMobil.cpp
// COMPILE = g++.exe -Wall -Wextra -std=c++11 -Iinclude -c
// mainMobil.cpp -o obj\Debug\mainMobil.o
// LINK = g++.exe -o bin\Debug\Mobil.exe obj\Debug\mainMobil.o
// obj\Debug\src\Mobil.o
#include "Mobil.h"
#include <iostream>

int main() {
 // instansiasi objek bernama m1
 Mobil m1 = Mobil();
 m1.setKecepatan(50.0);
 m1.setManufaktur("Toyota");
 m1.setNoPlat("AB 1231 UA");
 m1.setWarna("Merah");
 m1.displayMessage();
 std::cout << "-------------------" << std::endl;
 // instansiasi objek bernama m2
 Mobil* m2 = new Mobil();
 m2->setKecepatan(100.0);
 m2->setManufaktur("Mitsubishi");
 m2->setNoPlat("N 1134 AG");
 m2->setWarna("Biru");
 m2->displayMessage();
 std::cout << "-------------------" << std::endl;
 std::cout << "Atribut pada objek m1 diubah." << std::endl;
 m1.setWarna("Hijau");
 m1.displayMessage();
 delete m2;
 return 0;
}
