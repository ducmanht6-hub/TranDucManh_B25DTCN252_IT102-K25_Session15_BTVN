#include <iostream>
using namespace std;

int main() {
    int n, reverseNumber = 0;
    cout << "Nhap so nguyen: ";
    cin >> n;

    int temp = n; 

    if (n < 0) n = -n; 

    while (n > 0) {
        reverseNumber = reverseNumber * 10 + n % 10; 
        n = n / 10;                  
    }

    if (temp < 0) reverseNumber = -reverseNumber; 

    cout << "So dao nguoc la: " << reverseNumber;
    return 0;
}

