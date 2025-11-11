#include <iostream>
using namespace std;


int calcuateSum(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum;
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

    cout << "Tong cac phan tu trong mang la: " << calcuateSum(a, n);
    return 0;
}

