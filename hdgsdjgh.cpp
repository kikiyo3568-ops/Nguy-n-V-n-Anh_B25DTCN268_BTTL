
#include <iostream>
using namespace std;

int main() {
    long long n;

    do {
        cout << "Nhap mot so nguyen duong n: ";
        cin >> n;
        if (n <= 0) {
            cout << "Phai nhap so nguyen duong!\n";
        }
    } while (n <= 0);

    unsigned long long fact = 1;
    for (long long i = 1; i <= n; i++) {
        fact *= i;
    }
    cout << "Giai thua " << n << "! = " << fact << "\n";

    unsigned long long sum = 0;
    long long i = 1;
    while (i <= n) {
        sum += i;
        i++;
    }
    cout << "Tong cac so tu 1 den " << n << " = " << sum << "\n";

    bool prime = true;
    if (n < 2) prime = false;
    else {
        for (long long d = 2; d * d <= n; d++) {
            if (n % d == 0) {
                prime = false;
                break;
            }
        }
    }
    cout << n << (prime ? " la so nguyen to.\n" : " khong phai so nguyen to.\n");

    return 0;
}

