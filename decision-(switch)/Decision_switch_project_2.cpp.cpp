#include <iostream>
#include <cmath> 
#include <cctype> 
#ifndef M_PI
    #define M_PI 3.14159265358979323846
#endif

using namespace std;
void menuSegitiga() {
    double alas, tinggi, sisi1, sisi2;
    cout << "\n--- Menu Segitiga ---" << endl;
    cout << "Masukkan Alas (a): ";
    cin >> alas;
    cout << "Masukkan Tinggi (t): ";
    cin >> tinggi;

    double luas = 0.5 * alas * tinggi;
    cout << "\nLuas Segitiga: " << luas << endl;
    cout << "\n--- Input untuk Keliling ---" << endl;
    cout << "Masukkan Panjang Sisi 1: ";
    cin >> sisi1;
    cout << "Masukkan Panjang Sisi 2: ";
    cin >> sisi2;
    
    double keliling = alas + sisi1 + sisi2;
    cout << "Keliling Segitiga: " << keliling << endl;
}
void menuPersegiPanjang() {
    double panjang, lebar;
    cout << "\n--- Menu Persegi Panjang ---" << endl;
    cout << "Masukkan Panjang (p): ";
    cin >> panjang;
    cout << "Masukkan Lebar (l): ";
    cin >> lebar;
    
    double luas = panjang * lebar;
    
    double keliling = 2 * (panjang + lebar);
    cout << "\nLuas Persegi Panjang: " << luas << endl;
    cout << "Keliling Persegi Panjang: " << keliling << endl;
}
void menuLingkaran() {
    double jariJari;
    cout << "\n--- Menu Lingkaran ---" << endl;
    cout << "Masukkan Jari-Jari (r): ";
    cin >> jariJari;
    
    double luas = M_PI * jariJari * jariJari;
    
    double keliling = 2 * M_PI * jariJari;
    cout << "\nLuas Lingkaran: " << luas << endl;
    cout << "Keliling Lingkaran: " << keliling << endl;
}
int main() {
    char pilihan;

    cout << "========================================" << endl;
    cout << " PROGRAM PENGHITUNG LUAS DAN KELILING" << endl;
    cout << "========================================" << endl;
    cout << "S: Segitiga" << endl;
    cout << "P: Persegi Panjang" << endl;
    cout << "L: Lingkaran" << endl;
    cout << "========================================" << endl;
    cout << "Masukkan Pilihan Anda (S/P/L): ";
    cin >> pilihan;
    
    pilihan = toupper(pilihan);

    switch (pilihan) {
        case 'S':
            menuSegitiga(); 
            break;
        case 'P':
            menuPersegiPanjang(); 
            break;
        case 'L':
            menuLingkaran(); 
            break;
        default:
            cout << "\nPilihan tidak valid! Masukkan kode S, P, atau L." << endl;
            break;
    }

    cout << "\n========================================" << endl;
    return 0;
}
