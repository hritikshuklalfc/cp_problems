/* 
For a positive integer n let's define a function f:

f(n) =  - 1 + 2 - 3 + .. + ( - 1)nn

Your task is to calculate f(n) for a given integer n.
*/

/* 
Concept:
add the even terms and substract the odd term
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    long long ans=0;
    cin>>n;
    if(n%2==0){
        ans = n/2;
    }else{{
        ans = (-n-1)/2;
    }}
    cout<<ans;
    return 0;
}