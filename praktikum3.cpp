#include <iostream>
using namespace std;
int main() {
int ping;
cout << "Masukkan hasil ping (ms): ";
cin >> ping;
// Logika Percabangan di C++
// Syarat diletakkan di dalam kurung ( )
// Blok kode diletakkan di dalam kurawal { }
if (ping > 0 && ping <= 50) {
cout << "Status: SANGAT LANCAR" << endl;
}
else if (ping > 50 && ping <= 150) { // Di Python ini "elif"
cout << "Status: STABIL" << endl;
}
else if (ping > 150) {
cout << "Status: LAMBAT (Lag / RTO)" << endl;
}
else {
cout << "Input error! Ping tidak valid." << endl;
}
return 0;
}
