#include <iostream>
using namespace std;

int main() {
    int harga, jumlah = 0;
    double total = 0, diskon = 0;

    cout << "Masukkan harga barang (0 untuk selesai):\n";

    while (true) {
        cout << "Harga: ";
        cin >> harga;

        if (harga == 0) break; // Berhenti jika kasir mengetik 0

        total += harga; // Menghitung total harga
        jumlah++;       // Menghitung jumlah barang
    }

    // Jika total belanja >= 100000, berikan diskon 10%
    if (total >= 100000) {
        diskon = 0.1 * total;
    }

    // Menampilkan hasil
    cout << "\nJumlah barang: " << jumlah;
    cout << "\nTotal sebelum diskon: " << total;
    cout << "\nDiskon: " << diskon;
    cout << "\nTotal bayar: " << total - diskon << endl;

    return 0;
}
