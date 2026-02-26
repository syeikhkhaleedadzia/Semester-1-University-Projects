#include <iostream>
#include <cmath> 
#include <iomanip> /

int main() {
    float jari_jari;
    float volume;
    float luas_permukaan;
    
    const float PI = 3.14159F; 

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "===== Kalkulator Bola =====" << std::endl;
    std::cout << "Masukkan jari-jari bola (float): ";
    
    if (!(std::cin >> jari_jari)) {
        std::cerr << "Input tidak valid. Harap masukkan angka." << std::endl;
        return 1; 
    }

    if (jari_jari < 0) {
        std::cerr << "Jari-jari tidak boleh negatif." << std::endl;
        return 1;
    }

    volume = (4.0F / 3.0F) * PI * std::pow(jari_jari, 3.0F);

    luas_permukaan = 4.0F * PI * std::pow(jari_jari, 2.0F);

    std::cout << "\n===== Hasil Perhitungan =====" << std::endl;
    std::cout << "Jari-jari (r) yang dimasukkan : " << jari_jari << std::endl;
    std::cout << "Nilai Pi (hampiran)           : " << PI << std::endl;
    std::cout << "--------------------------------------" << std::endl;
    std::cout << "Luas Permukaan Bola (A)       : " << luas_permukaan << " (satuan kuadrat)" << std::endl;
    std::cout << "Volume Bola (V)               : " << volume << " (satuan kubik)" << std::endl;
    std::cout << "=====================================" << std::endl;

    return 0; 
}
