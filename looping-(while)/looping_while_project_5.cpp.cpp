#include <iostream>
#include <string>

void tampilkanFibonacci() {
    const int jumlah = 12;
    int f1 = 0;
    int f2 = 1;
    int berikutnya;

    std::cout << "Fibonacci: ";
    for (int i = 1; i <= jumlah; ++i) {
        
        std::cout << f1;
        if (i < jumlah) {
            std::cout << " ";
        } else {
            std::cout << " ......";
        }

        berikutnya = f1 + f2;
        f1 = f2;
        f2 = berikutnya;
    }

    std::cout << std::endl;
}

int main() {
    tampilkanFibonacci();
    return 0;
}
