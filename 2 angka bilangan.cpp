#include <iostream>
using namespace std;

int main() {
    int angka1, angka2;

    cout << "Masukkan angka pertama: ";
    cin >> angka1;
    cout << "Masukkan angka kedua: ";
    cin >> angka2;

    for(int i = angka1 + 1; i <= angka2; i++) {
        cout << i << " ";
    }

    return 0;
}

