#include <iostream>
using namespace std;

int main() {
    int n, target;
    cout << "Masukkan jumlah barang: ";
    cin >> n;

    int harga[n];
    cout << "Masukkan harga-harga barang:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Barang ke-" << i + 1 << ": ";
        cin >> harga[i];
    }

    cout << "\nMasukkan harga yang ingin dicari: ";
    cin >> target;

    int posisi = -1;
    for (int i = 0; i < n; i++) {
        if (harga[i] == target) {
            posisi = i;
            break;
        }
    }

    if (posisi != -1)
        cout << "\nHarga " << target << " ditemukan pada barang ke-" << posisi + 1 << endl;
    else
        cout << "\nHarga " << target << " tidak ditemukan dalam daftar." << endl;

    return 0;
}
