#include <iostream>

#include <time.h>

using namespace std;

void Create_a(int* a, const int size) {
    for (int i = 0; i < size; i++) {
        a[i] = -50 + rand() % (15 - (50) + 1);
    }
}

void Print_a(int* a, const int size) {
    cout << "Array - a[ ";
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << "]";
    cout << endl;
}

void Procces_a(int* a, const int size) {
    int k = 0;
    for (int i = 0; i < size; i++) {
        if (a[i] % 2 != 0)
            k += 1;
    }

}

int main() {
    srand((unsigned)time(NULL));
    int n;
    cout << "n = "; cin >> n;
    int* a = new int[n];
    Create_a(a, n);
    Print_a(a, n);
    Procces_a(a, n);
    Print_a(a, n);

    return 0;

}