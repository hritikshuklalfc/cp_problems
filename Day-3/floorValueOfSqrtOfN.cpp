//print all the floor value of sqrt of n

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    if(n==0 || n==1){
        cout<<n;
    }
    int i=1;
    while(i*i<=n){
        i++;
    }
    cout<<i-1;
    return 0;
}