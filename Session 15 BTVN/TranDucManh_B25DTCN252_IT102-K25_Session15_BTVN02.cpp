#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Nhap so nguyen: ";
    cin >> n;

    if (n < 0) n = -n;

    while (n > 0) {
        sum = sum + n % 10; 
        n = n / 10;           
    }

    cout << "Tong cac chu so la: " << sum;
    return 0;
}

