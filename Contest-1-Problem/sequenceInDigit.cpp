#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        long long a, k;
        cin >> a >> k;
        for(long long j = 1; j < k; j++) {
            long long copy = a;
            int maxDig = 0;
            int minDig = 9;
            while(copy > 0) {
                int lastDigit = copy % 10;
                if(lastDigit > maxDig) {
                    maxDig = lastDigit;
                }
                if(lastDigit < minDig) {
                    minDig = lastDigit;
                }
                copy /= 10;
            }
            if(minDig == 0) break;
            a += (long long)(minDig * maxDig);
        }
        cout << a << endl;
    }
    return 0;
}