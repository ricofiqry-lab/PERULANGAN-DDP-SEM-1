#include <iostream>
using namespace std;

int main() {
    int angka, pangkat, hasil = 1;

    cout << "Masukkan angka: ";
    cin >> angka;
    cout << "Masukkan pangkat: ";
    cin >> pangkat;

    for(int i = 1; i <= pangkat; i++) {
        hasil *= angka; 
    }

    cout << "Hasil " << angka << " pangkat " << pangkat << " adalah " << hasil << endl;

    return 0;
}

