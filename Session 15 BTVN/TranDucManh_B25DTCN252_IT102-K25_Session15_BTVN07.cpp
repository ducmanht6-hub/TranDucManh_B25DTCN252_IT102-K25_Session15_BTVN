#include <iostream>
using namespace std;

int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (a[mid] == x)
            return mid; 
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1; 
    }

    return -1; 
}

int main() {
    int n, x;
    cout << "Nhap so luong phan tu: ";
    cin >> n;

    int a[100];
    cout << "Nhap cac phan tu (theo thu tu tang dan):\n";
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    cout << "Nhap gia tri can tim: ";
    cin >> x;

    int result = binarySearch(a, n, x);

    if (result == -1)
        cout << "Khong tim thay " << x << " trong mang.";
    else
        cout << "Tim thay " << x << " tai vi tri chi so: " << result;

    return 0;
}

