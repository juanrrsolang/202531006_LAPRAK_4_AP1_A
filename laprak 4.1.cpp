#include <iostream>
using namespace std;

int main() {
    int pil, n, m;
    while (true) {
        cout << "=== FIBONACCI GENERATOR ===\n1) n suku\n2) sampai <= m\n3) exit\nPilih: ";
        cin >> pil;

        if (pil == 3) break;
        if (pil == 1 || pil == 2) {
            long long a = 0, b = 1, temp;
            if (pil == 1) {
                cout << "Masukkan n: "; cin >> n;
                if (n <= 0) { cout << "Input tidak valid!\n\n"; continue; }
                cout << "Hasil (" << n << " suku):\n";
                for (int i = 0; i < n; i++) {
                    cout << a << " ";
                    temp = a + b; a = b; b = temp;
                }
            } else {
                cout << "Masukkan m: "; cin >> m;
                if (m < 0) { cout << "Input tidak valid!\n\n"; continue; }
                cout << "Hasil (<= " << m << "):\n";
                while (a <= m) {
                    cout << a << " ";
                    temp = a + b; a = b; b = temp;
                }
            }
            cout << "\n\n";
        }
    }
    return 0;
}
