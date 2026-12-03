// FILENAME = src/Mobil.cpp
// COMPILE = g++.exe -Wall -Wextra -std=c++11 -Iinclude -c
// src\Mobil.cpp -o obj\Debug\src\Mobil.o
#include "Mobil.h"
#include <iostream>

Mobil::Mobil() = default;
Mobil::~Mobil() = default;

void Mobil::setNoPlat(const std::string& noPlat) {
 this->noPlat = noPlat;
}
void Mobil::setWarna(const std::string& warna) {
 this->warna = warna;
}
void Mobil::setManufaktur(const std::string& manufaktur) {
 this->manufaktur = manufaktur;
}
void Mobil::setKecepatan(double kecepatan) {
 this->kecepatan = kecepatan;
}
void Mobil::displayMessage() {
 std::cout << "Mobil Anda adalah bermerek " << manufaktur <<
 std::endl;
 std::cout << "mempunyai nomor plat " << noPlat << std::endl;
 std::cout << "serta memiliki warna " << warna << std::endl;
 std::cout << "dan mampu menempuh kecepatan " << kecepatan <<
 std::endl;
}
