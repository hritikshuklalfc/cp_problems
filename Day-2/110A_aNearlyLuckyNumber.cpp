/*
Petya loves lucky numbers. We all know that lucky numbers are the positive integers whose decimal 
representations contain only the lucky digits 4 and 7. For example, numbers 47, 744, 4 are lucky and 5, 17, 467 are not.

Unfortunately, not all numbers are lucky. Petya calls a number nearly lucky if the number of lucky 
digits in it is a lucky number. He wonders whether number n is a nearly lucky number.
*/

/*
Concept:
1. 4 and 7 are the  lucky numbers.
2. nearly lucky number if count of 4 and 7 is lucky number.
3. non luckly numbers are allowed in the nearly lucky number.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin>>n;
    
    vector<int>digits;
    int lastDigit;
    int count = 0;
    while(n!=0){
        lastDigit = n%10;
        digits.push_back(lastDigit);
        n/=10;
    }

    for(int x: digits){
        if(x==4 || x==7){
            count++;
        }
    }

    if(count == 4 || count == 7){
        cout<<"YES";
    }else{
        cout<<"NO";
    }

    return 0;
}