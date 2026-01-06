#include <iostream>
using namespace std;

int main() {
    int jumlah = 0;

    for(int i = 1; i <= 10; i++) {
        jumlah = jumlah + i;
    }

    cout << "Jumlah 10 bilangan positif pertama adalah: " << jumlah << endl;

    return 0;
}

