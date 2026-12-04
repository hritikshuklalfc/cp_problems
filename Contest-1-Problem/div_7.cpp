/*
You are given an integer n. You have to change the minimum number of digits in it in such a way that the resulting number does 
not have any leading zeroes and is divisible by 7.

If there are multiple ways to do it, print any of them. If the given number is already divisible by 7, leave it unchanged.
*/
#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t,n;
    cin>>t;

    for(int i=0; i<t; i++){
        cin>>n;

        if(n%7==0){
            cout<<n<<"\n";
        }else{
            int num = (n/10)*10;
            int rem = num%7;
            cout<<num+(7-rem)<<endl;
        }
        
    }
    return 0;
}