#include <iostream>
using namespace std;

int main() {
    int jumlahPaket;
    cout << "Berapa paket data yang ingin dikirim? ";
    cin >> jumlahPaket;
    
    cout << "\nMengirim paket (Ping)..." << endl;
    // Cara baca:
// 1. Mulai dari i = 1
// 2. Terus lakukan selama i kurang dari atau sama dengan jumlahPaket
// 3. Tambah i dengan 1 (i++) setiap kali selesai satu putaran
    
    // Perulangan untuk mengirim paket
    for (int i = 1; i <= jumlahPaket; i++) {
        // Tanda << di akhir baris sebelumnya sudah benar
        cout << "Reply from 192.168.1.1: bytes=32 time<1ms TTL=64 (Paket ke-" << i << ")" << endl;
    }
    
    cout << "\nPing selesai. " << jumlahPaket << " Paket terkirim." << endl;
    
    return 0;
}