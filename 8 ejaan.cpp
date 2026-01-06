#include <iostream>
using namespace std;

int main() {
    string angka, ejaan[] = {"nol","satu","dua","tiga","empat","lima","enam","tujuh","delapan","sembilan"};
    
    cout << "Masukkan angka: ";
    cin >> angka;

    for(char c : angka);
        cout << ejaan[c - '0'] << " ";

    return 0;
}

