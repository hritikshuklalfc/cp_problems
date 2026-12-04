//Check weather the digits of a number are in strictly in increasing order
#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int prev_digit = n%10;
    n/=10;
    bool ans = true;

    while(n!=0){
        int lastDigit = n%10;
        if(!(prev_digit>lastDigit)){
            ans = false;
        }
        prev_digit = lastDigit;
        n/=10;
    }
    
    if(ans){
        cout<<"True";
    }else{
        cout<<"False";
    }
    return 0;
}