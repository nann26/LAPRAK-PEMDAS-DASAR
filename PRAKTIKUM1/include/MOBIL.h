// FILENAME = include/Mobil.h
#ifndef MOBIL_H
#define MOBIL_H
#include <string>
class Mobil {
private:
 std::string noPlat{};
 std::string warna{};
 std::string manufaktur{};
 double kecepatan{};
public:
 Mobil();
 virtual ~Mobil();
 void setNoPlat(const std::string& noPlat);
 void setWarna(const std::string& warna);
 void setManufaktur(const std::string& manufaktur);
 void setKecepatan(double kecepatan);
 void displayMessage();
};
#endif // MOBIL_H
