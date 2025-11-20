#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double suhu, c, f, k;
    int pilihan;

    cout << fixed << setprecision(2);
    cout << "=== PROGRAM KONVERSI SUHU ===\n";
    cout << "Pilih satuan suhu awal:\n";
    cout << "1. Celsius\n";
    cout << "2. Fahrenheit\n";
    cout << "3. Kelvin\n";
    cout << "Masukkan pilihan (1-3): ";
    cin >> pilihan;

    cout << "Masukkan nilai suhu: ";
    cin >> suhu;

    switch (pilihan) {
        case 1:
            c = suhu;
            f = (c * 9 / 5) + 32;
            k = c + 273.15;
            break;

        case 2:
            f = suhu;
            c = (f - 32) * 5 / 9;
            k = c + 273.15;
            break;

        case 3:
            k = suhu;
            c = k - 273.15;
            f = (c * 9 / 5) + 32;
            break;

        default:
            cout << "Pilihan tidak valid!\n";
            return 0;
    }

    cout << "\n=== HASIL KONVERSI ===\n";
    cout << "Celsius    : " << c << " °C\n";
    cout << "Fahrenheit : " << f << " °F\n";
    cout << "Kelvin     : " << k << " K\n";

    cout << "\nTerima kasih sudah menggunakan program ini!\n";

    return 0;
}
