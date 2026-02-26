#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    int matriks[3][3];
    int baris, kolom;
    cout << "Masukkan elemen-elemen untuk matriks 3x3:\n";

    for (baris = 0; baris < 3; baris++) {
        for (kolom = 0; kolom < 3; kolom++) {
            cout << "Input baris" << baris + 1 << "kolom" << kolom + 1 << " = ";
            cin >> matriks[baris][kolom];
        }
    }
    cout << "\n----------------------------------\n";
    cout << "Matriks 3x3\n";
    for (baris = 0; baris < 3; baris++) {
        for (kolom = 0; kolom < 3; kolom++) {
            cout << setw(4) << matriks[baris][kolom];
        }
        cout << endl;
    }
    cout << "----------------------------------\n";

    return 0;
}
