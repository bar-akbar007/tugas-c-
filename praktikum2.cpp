#include <iostream>
using namespace std;
int main() {
// TAHAP 1: SIAPKAN WADAH (Deklarasi Tipe Data) Wajib di C++!
string namaTeknisi;
int ipOktet;
float suhuServer;
cout << "=== KONFIGURASI SERVER ===" << endl;
// TAHAP 2: MEMINTA INPUT (Sama seperti input() di Python)
// Gunakan cin (Console In) dengan tanda panah ke kanan >>
cout << "Nama Teknisi : ";
cin >> namaTeknisi;
cout << "Input Akhiran IP (1-254): ";
cin >> ipOktet;
cout << "Suhu Ruang Server (Celcius): ";
cin >> suhuServer;
// TAHAP 3: MENAMPILKAN OUTPUT
cout << "\n=== HASIL KONFIGURASI ===" << endl;
cout << "Petugas : " << namaTeknisi << endl;
cout << "IP Address: 192.168.100." << ipOktet << endl;
cout << "Status Suhu : " << suhuServer << " C" << endl;
return 0;
}