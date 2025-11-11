#include <iostream>
using namespace std;

void mostIndex(int a[], int n, int &value, int &times) {
    times = 0;
    for (int i = 0; i < n; i++) {
        int count = 1; 
        for (int j = i + 1; j < n; j++) {
            if (a[j] == a[i]) count++;
        }
        if (count > times) { 
            times = count;
            value = a[i];
        }
    }
}

int main() {
    int n;
    cout << "Nhap so luong phan tu: ";
    cin >> n;

    int a[100];
    for (int i = 0; i < n; i++) {
        cout << "Nhap phan tu thu " << i + 1 << ": ";
        cin >> a[i];
    }

    int value, times;
    mostIndex(a, n, value, times);

    cout << "Phan tu xuat hien nhieu nhat la: " << value << endl;
    cout << "So lan xuat hien: " << times << endl;

    return 0;
}

