#include <iostream>
using namespace std;

int main() {
    int nilai;
    char huruf;

    cout << "Masukkan nilai: ";
    cin >> nilai;

    if (nilai >= 81 && nilai <= 100) {
        huruf = 'A';
    }
    else if (nilai >= 71 && nilai < 81) {
        huruf = 'B';
    }
    else if (nilai >= 61 && nilai < 71) {
        huruf = 'C';
    }
    else if (nilai >= 51 && nilai < 61) {
        huruf = 'D';
    }
    else if (nilai < 51) {
        huruf = 'E';
    }
    else {
        cout << "Nilai tidak valid!" << endl;
        return 0;
    }

    cout << "Nilai angka: " << nilai << endl;
    cout << "Nilai huruf: " << huruf << endl;

    return 0;
}
