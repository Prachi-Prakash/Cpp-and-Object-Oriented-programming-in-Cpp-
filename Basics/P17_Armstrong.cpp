#include <iostream>
using namespace std;
int main() {
    int n, num, r, sum = 0, digits = 0, power, i;
    cout << "Enter a number: ";
    cin >> n;
    num = n;

    while (num != 0) {
        digits++;
        num = num / 10;
    }
    num = n;


    while (num != 0) {
        r = num % 10;
        power = 1;
        for (i = 1; i <= digits; i++) {
            power = power * r;
        }
        sum = sum + power;
        num = num / 10;
    }
    if (sum == n)
        cout << "Armstrong number";
    else
        cout << "Not an Armstrong number";

    return 0;
}
