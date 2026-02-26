#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    double saldoAwal, bunga, totalBunga, saldoAkhir;
    int lamaMenabung;

    cout << "--- Program Penghitung Saldo Bank ---" << endl;
    cout << "Masukkan Jumlah Tabungan (Rp): ";
    cin >> saldoAwal;
    cout << "Masukkan Lama Menabung (Bulan): ";
    cin >> lamaMenabung;

    if (saldoAwal < 1000000) {
        bunga = 0.0001; 
    } else if (saldoAwal >= 1000000 && saldoAwal <= 10000000) {
        bunga = 0.001;  
    } else {
        bunga = 0.01;   
    }

    totalBunga = saldoAwal * bunga * lamaMenabung;
    saldoAkhir = saldoAwal + totalBunga;

    cout << fixed << setprecision(0); 
    cout << "\n--- Hasil Perhitungan ---" << endl;
    cout << "Total Bunga yang didapat : Rp " << totalBunga << endl;
    cout << "Total Saldo Akhir        : Rp " << saldoAkhir << endl;

    return 0;
}
