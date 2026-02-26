#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Masukan n : ";
    cin >> n;
    int i = n;
    while (i >= 1) {

        if (i % 2 != 0) {
            cout << i << " ";
        }
        i--; 
    }

    cout << endl;
    return 0;
}
