//find the second largest digit in a number which contains atleast two digits

#include <bits/stdc++.h>

using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int maxDigit = -1;
    int secondMaxDigit = -1;

    while (n != 0) {
        int lastDigit = n % 10;

        if (lastDigit > maxDigit) {
            secondMaxDigit = maxDigit;
            maxDigit = lastDigit;
        } else if (secondMaxDigit < lastDigit && lastDigit != maxDigit) {
            secondMaxDigit = lastDigit;
        }
        n /= 10;
    }

    if (secondMaxDigit == -1) {
        cout << "Not a 2 digit number";
    } else {
        cout << secondMaxDigit;
    }

    return 0;
}