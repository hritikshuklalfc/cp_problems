// Find the largest digit in the given number

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int max = INT_MIN;
    while(n!=0){
        int lastDigit = n%10;
        if(max<lastDigit) max = lastDigit;
        n/=10;
    }

    cout<<max;
    return 0;
}