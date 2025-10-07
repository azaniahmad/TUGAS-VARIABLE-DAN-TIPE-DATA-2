#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Deklarasi variabel
    double hargaAwal = 150000;
    double persenDiskon = 12.5;
    double besarDiskon, hargaBersih;

    // Menghitung besar diskon
    besarDiskon = hargaAwal * (persenDiskon / 100);

    // Menghitung harga bersih
    hargaBersih = hargaAwal - besarDiskon;

    // Menampilkan hasil
    cout << "====================================" << endl;
    cout << "   PROGRAM HITUNG DISKON KAOS" << endl;
    cout << "====================================" << endl;
    cout << fixed << setprecision(2);
    cout << "Harga Awal       : Rp " << hargaAwal << endl;
    cout << "Persentase Diskon: " << persenDiskon << "%" << endl;
    cout << "------------------------------------" << endl;
    cout << "Besar Diskon     : Rp " << besarDiskon << endl;
    cout << "Harga Bersih     : Rp " << hargaBersih << endl;
    cout << "====================================" << endl;

    return 0;
}