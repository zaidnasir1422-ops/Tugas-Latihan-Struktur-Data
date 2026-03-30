#include <iostream>
using namespace std;

// Fungsi untuk menghitung rata-rata
float hitungRata(int arr[], int n) {
    int total = 0;
    
    for(int i = 0; i < n; i++) {
        total += arr[i];
    }
    
    return (float) total / n;
}

int main() {
    int n;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    int arr[n];

    // Input data
    for(int i = 0; i < n; i++) {
        cout << "Masukkan nilai ke-" << i+1 << ": ";
        cin >> arr[i];
    }

    // Panggil fungsi
    float rata = hitungRata(arr, n);

    cout << "Rata-rata = " << rata << endl;

    return 0;
}