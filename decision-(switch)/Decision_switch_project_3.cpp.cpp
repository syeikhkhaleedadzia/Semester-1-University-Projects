#include <iostream>
#include <string> /
using namespace std;

int main() {
    long long total_pembelian; 
    string bonus;

    cout << "==================================" << endl;
    cout << "   Program Penentuan Bonus" << endl;
    cout << "==================================" << endl;
    cout << "Masukkan total pembelian Anda: Rp ";
    cin >> total_pembelian;

    if (total_pembelian >= 500000) {
        bonus = "Tiket ke Swiss";
    } 

    else if (total_pembelian >= 400000) { 
        bonus = "Jam Tangan Rolex";
    } 
    
    else if (total_pembelian >= 300000) {
        bonus = "Tiket ke Bali";
    } 
    
    else if (total_pembelian >= 200000) {
        bonus = "Tiket ke Yogya";
    } 
   
    else if (total_pembelian >= 100000) {
        bonus = "Discount 5%";
    } 
    
    else {
        bonus = "Tidak mendapatkan bonus";
    }

    cout << "----------------------------------" << endl;
    cout << "Selamat! Anda mendapatkan: " << bonus << endl;
    cout << "==================================" << endl;

    return 0; 
}
