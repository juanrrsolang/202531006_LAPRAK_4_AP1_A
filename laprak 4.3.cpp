#include <iostream>
using namespace std;

int main() {
    int n, s, h = 0;
    cout << "Masukkan jumlah mahasiswa: "; cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Mahasiswa " << i << " (1=hadir, 0=tidak): ";
        cin >> s;
        if (s == 1) h++;
    }

    cout << "\nHadir: " << h;
    cout << "\nTidak hadir: " << n - h;
    
    // Perhitungan langsung di dalam output tanpa iomanip
    cout << "\nPersentase hadir: " << (h * 100.0 / n) << "%" << endl;

    return 0;
}
