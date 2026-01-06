#include <iostream>
using namespace std;

int main() {
    string angka;
    bool pernah[10] = {false};

    cout << "Masukkan angka: ";
    cin >> angka;

    for(int i = 0; i < angka.length(); i++) {
        int digit = angka[i] - '0';
        if(pernah[digit]) {
            cout << "Angka yang pertama kali berulang adalah " << angka[i];
            return 0;
        }
        pernah[digit] = true;
    
    cout << "Tidak ada angka yang berulang.";
    return 0;
}

