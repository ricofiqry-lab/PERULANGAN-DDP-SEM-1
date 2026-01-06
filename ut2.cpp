#include <iostream>
using namespace std;

int main() {
    int nilai;
    char grade;

    cout << "Masukkan nilai (0-100): ";
    cin >> nilai;

    // Konversi nilai angka ke grade huruf
    if (nilai >= 85) grade = 'A';
    else if (nilai >= 75) grade = 'B';
    else if (nilai >= 65) grade = 'C';
    else if (nilai >= 55) grade = 'D';
    else grade = 'E';

    // Menentukan keterangan dengan switch case
    switch (grade) {
        case 'A':
            cout << "Grade: A (Sangat Baik)";
            break;
        case 'B':
            cout << "Grade: B (Baik)";
            break;
        case 'C':
            cout << "Grade: C (Cukup)";
            break;
        case 'D':
            cout << "Grade: D (Kurang)";
            break;
        case 'E':
            cout << "Grade: E (Tidak Lulus)";
            break;
        default:
            cout << "Grade tidak valid";
    }

    return 0;
}

