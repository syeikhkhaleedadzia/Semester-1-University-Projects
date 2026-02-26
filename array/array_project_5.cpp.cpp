#include <iostream>
#include <iomanip> 

int main() {

    int matriks_A[3][3];
    int baris, kolom;

    std::cout << "## Input Elemen Matriks 3x3 ??\n";
    for (baris = 0; baris < 3; baris++) {
        for (kolom = 0; kolom < 3; kolom++) {
            std::cout << "Masukkan elemen Matriks_A[" << baris << "][" << kolom << "]: ";
            std::cin >> matriks_A[baris][kolom];
        }
    }
    std::cout << "\n## Tampilan Matriks 3x3 Yang Telah Dimasukkan ??\n";
    std::cout << "    Kolom 0   Kolom 1   Kolom 2\n";
    std::cout << "  -------------------------------\n";

    for (baris = 0; baris < 3; baris++) {
        std::cout << "Brs " << baris << " |";

        for (kolom = 0; kolom < 3; kolom++) {
            std::cout << std::setw(8) << matriks_A[baris][kolom];
        }
        std::cout << " |\n"; 
    }
    std::cout << "  -------------------------------\n";

    return 0; 
}
