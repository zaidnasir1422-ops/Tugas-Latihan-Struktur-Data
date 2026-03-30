#include <iostream>
using namespace std;

// Fungsi untuk menghitung luas persegi
int hitungLuas(int sisi) {
    return sisi * sisi;
}

// Fungsi untuk menghitung keliling persegi
int hitungKeliling(int sisi) {
    return 4 * sisi;
}

int main() {
    int sisi;

    cout << "Masukkan panjang sisi persegi: ";
    cin >> sisi;

    int luas = hitungLuas(sisi);
    int keliling = hitungKeliling(sisi);

    cout << "Luas persegi: " << luas << endl;
    cout << "Keliling persegi: " << keliling << endl;

    return 0;
}

