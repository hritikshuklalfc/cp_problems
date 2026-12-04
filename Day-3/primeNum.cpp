//check weather the given number is prime or not

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    bool is_prime = true;
    for(int i=2; i*i<n; i++){
        if(n%i==0){
            is_prime = false;
        }
    }
    if(is_prime) cout<<"Prime Number";
    else cout<<"Not a Prime Number";
    return 0;
}