#include <iostream>
using namespace std;

int main() {
    // 1. Deklarasi variabel
    int jumlah_router, panjang_kabel, total_harga;
    int harga_router = 750000;
    int harga_kabel = 15000;

    // 2. Tampilkan Judul dan Harga
    cout << "=== Toko Perangkat Jaringan TKJ ===" << endl;
    cout << "Router Mikrotik = Rp 750.000 / unit" << endl;
    cout << "Kabel Fiber Optic = Rp 15.000 / meter" << endl << endl;

    // 3. Meminta Input
    cout << "Masukkan jumlah router yang dibeli: ";
    cin >> jumlah_router;
    cout << "Masukkan panjang kabel fiber optic (meter): ";
    cin >> panjang_kabel;

    // 4. Hitung Total Harga
    total_harga = (jumlah_router * harga_router) + (panjang_kabel * harga_kabel);
    cout << "\nTotal Harga sebelum diskon: Rp " << total_harga << endl;

    // 5. Logika Diskon (If-Else)
    if (total_harga > 2000000) {
        total_harga = total_harga - 100000;
        cout << "Selamat Anda dapat diskon! Rp 100.000" << endl;
        cout << "Total Harga setelah diskon: Rp " << total_harga << endl;
    } else {
        cout << "Harga normal (Tidak ada diskon)." << endl;
        cout << "Total Harga: Rp " << total_harga << endl;
    }

    return 0;
}