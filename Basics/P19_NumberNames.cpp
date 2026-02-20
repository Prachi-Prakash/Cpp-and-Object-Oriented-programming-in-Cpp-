#include <iostream>
using namespace std;
int main() {
    int n, r, rev = 0;
    cout << "Enter a number: ";
    cin >> n;

    while (n != 0) {
        r = n % 10;
        rev = rev * 10 + r;
        n = n / 10;
    }
    while (rev != 0) {
        r = rev % 10;
        if (r == 0) cout << "Zero ";
        else if (r == 1) cout << "One ";
        else if (r == 2) cout << "Two ";
        else if (r == 3) cout << "Three ";
        else if (r == 4) cout << "Four ";
        else if (r == 5) cout << "Five ";
        else if (r == 6) cout << "Six ";
        else if (r == 7) cout << "Seven ";
        else if (r == 8) cout << "Eight ";
        else if (r == 9) cout << "Nine ";

        rev = rev / 10;
    }
    return 0;
}