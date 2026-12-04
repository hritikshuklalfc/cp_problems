/* 
You are given three integers x, y and n. Your task is to find the maximum integer k
such that 0<=k<=n that k % x = y, where mod is modulo operation. Many programming languages use percent operator % to implement it.

In other words, with given x, y and n you need to find the maximum possible integer from 0 to n that has the remainder y modulo x.
You have to answer t independent test cases. It is guaranteed that such k exists for each test case.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    long long x, y, n;
    
    for(int i=0; i<t; i++){
        long long ans = 0;
        cin>>x>>y>>n;
        int rem = n%x;
        int base = n - rem;

        if(rem>=y) ans = base + y;
        else ans = base -x + y;

        cout<<ans<<endl;
    }
    return 0;
}