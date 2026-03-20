#include <stdio.h>
#include <string>
#include <ctime>

int main() {
    time_t t = time(0);
    struct tm *info = localtime(&t);
    int jam = info->tm_hour;

    std::string sapaan;
    if (jam < 12) sapaan = "Selamat Pagi";
    else if (jam < 18) sapaan = "Selamat Siang";
    else sapaan = "Selamat Malam";

    std::string nama = "Justin"; // Contoh input
    printf("%s, %s! Saat ini jam menunjukkan pukul %02d:00.\n", 
            sapaan.c_str(), nama.c_str(), jam);

    return 0;
}