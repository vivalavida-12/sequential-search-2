#include <iostream>
#include <cstdlib>   
#include <ctime>     

using namespace std;

bool cari(int x, int L[], int n) {
    bool ketemu;
    int i, larikberapa;

    i = 0;
    ketemu = false;

    while (i < n && !ketemu) {
        if (L[i] == x) {
            ketemu = true;
            larikberapa = i;
        } else {
            i = i + 1;
        }
    }

    if (ketemu == true) {
        cout << "Elemen " << x << " yang anda cari ada di indeks ke-" << larikberapa << endl;
    } else {
        cout << "Elemen " << x << " yang anda cari tidak ada di larik tersebut" << endl;
    }

    return ketemu;
}

int main() {
    int n, i, x;

    cout << "Berapa panjang lariknya? ";
    cin >> n;

    int A[n]; 

    srand(time(0)); 

    for (i = 0; i < n; i++) {
        A[i] = rand() % 10;
    }

    cout << "\nArray berisi: ";
    for (i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    cout << "\nMasukkan bilangan yang mau anda cari: ";
    cin >> x;

    cari(x, A, n);

    return 0;
}
