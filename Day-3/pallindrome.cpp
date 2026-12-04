//check if the number is palindrome or not

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin<<n;
    int temp = n;

    int rev = 0;
    while(n>0){
        int lastDigit = n%10;
        rev = (rev*10)+(n%10);
        n/=10;
    }
    if(temp==rev){
        cout<<"Palindrome";
    }else{
        cout<<"Not a Palindrome";
    }

    return 0;
}