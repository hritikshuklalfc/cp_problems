/*
A number is called almost prime if it has exactly two distinct prime divisors. 
For example, numbers 6, 18, 24 are almost prime, while 4, 8, 9, 42 are not. 
Find the amount of almost prime numbers which are between 1 and n, inclusive.
*/

#include <bits/stdc++.h>
using namespace std;

bool almostPrime(int n){
    int count = 0;
    for(int i = 2; i <= n; i++){
        if(n % i == 0){
            bool isPrime = true;
            for(int j = 2; j * j <= i; j++){
                if(i % j == 0){
                    isPrime = false;
                    break;
                }
            }
            if(isPrime) count++;
        }
    }
    return count == 2;
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int count = 0;
    
    for(int i=1; i<=n; i++){
        if(almostPrime(i)) count++;
    }
    cout<<count;
    return 0;
}