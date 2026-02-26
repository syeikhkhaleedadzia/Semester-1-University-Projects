#include <iostream>

using namespace std;

int main() {
    
    cout << "Ganjil : ";
    for (int i = 1; i <= 35; i += 2) {
        cout << i << " ";
    }
    cout << "......" << endl; 

    
    cout << "Ganjil : "; 
    for (int i = 2; i <= 34; i += 2) {
        cout << i << " ";
    }
    cout << "......" << endl; 
    return 0;
}
