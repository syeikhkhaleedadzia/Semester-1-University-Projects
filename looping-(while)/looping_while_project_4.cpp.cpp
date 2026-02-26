#include <iostream>
using namespace std; 

int main() {
    cout << "Ganjil : ";
    while (int i = 1; i < 36; i += 2) {
        cout << i << " ";
    }
    cout << "......\n"; 
    cout << "Genap  : ";
    while (int i = 2; i < 35; i += 2) {
        cout << i << " "; 
    }
    cout << "......\n"; 
    return 0;
}
