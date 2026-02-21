#include <iostream>
using namespace std;
int main()
{
    int decimal;
    cout << "Enter a decimal number: ";
    cin >> decimal;

    cout << "Binary: ";
    int temp = decimal;
    if (temp == 0)
        cout << 0;
    else {
        int binary[32], i = 0;
        while (temp > 0) {
            binary[i] = temp % 2;
            temp = temp / 2;
            i++;
        }
        for (int j = i - 1; j >= 0; j--)
            cout << binary[j];
    }

    cout << "\nOctal: ";
    temp = decimal;
    if (temp == 0)
        cout << 0;
    else {
        int octal[32], i = 0;
        while (temp > 0) {
            octal[i] = temp % 8;
            temp = temp / 8;
            i++;
        }
        for (int j = i - 1; j >= 0; j--)
            cout << octal[j];
    }

    cout << "\nHexadecimal: ";
    temp = decimal;
    if (temp == 0)
        cout << 0;
    else {
        char hex[32];
        int i = 0;
        while (temp > 0) {
            int remainder = temp % 16;

            if (remainder < 10)
                hex[i] = remainder + '0';
            else
                hex[i] = remainder - 10 + 'A';

            temp = temp / 16;
            i++;
        }
        for (int j = i - 1; j >= 0; j--)
            cout << hex[j];
    }
    return 0;
}