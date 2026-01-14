#include <iostream>
using namespace std;

int main() {
    int tebak, kode = 7;

    for (int i = 1; i <= 3; i++) {
        cout << "Percobaan " << i << "/3 - Tebak: ";
        cin >> tebak;

        if (tebak == kode) {
            cout << "Benar!\n";
            return 0; // Program langsung selesai jika benar
        }
        cout << "Salah!\n";
    }

    cout << "Kalah! Angka = " << kode << endl;
    return 0;
}
