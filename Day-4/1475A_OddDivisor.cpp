/*
You are given an integer n. Check if n has an odd divisor, greater than one (does there exist 
such a number x (x>1) that n is divisible by x and x is odd).
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t, n;
    cin>>t;
    for(int i=0; i<t; i++){
        cin>>n;

        if(n & n-1){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }


    }
    return 0;
}