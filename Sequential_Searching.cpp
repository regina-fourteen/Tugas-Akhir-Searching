#include <iostream>
using namespace std;

int main() {
    const int n = 8; 
    int kodeBarang[n] = {123, 218, 314, 409, 505, 600, 696, 791};
    int target;
    bool ditemukan = false;

    cout << "Daftar kode barang: ";
    for (int i = 0; i < n; i++) {
        cout << kodeBarang[i] << " ";
    }
    cout << endl << endl;

    cout << "Masukkan kode barang yang ingin dicari: ";
    cin >> target;

    for (int i = 0; i < n; i++) {
        cout << "Memeriksa rak ke-" << i + 1 << " (kode " << kodeBarang[i] << ")..." << endl;

        if (kodeBarang[i] == target) {
            cout << "Barang dengan kode " << target << " ditemukan di rak ke-" << i + 1 << endl;
            ditemukan = true;
            break;
        }
    }

    if (!ditemukan) {
        cout << "Barang dengan kode " << target << " tidak ditemukan di gudang." << endl;
    }

    return 0;
}
