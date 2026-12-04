/*
A positive (strictly greater than zero) integer is called round if it is of the form d00...0. 
In other words, a positive integer is round if all its digits except the leftmost (most significant) are equal to zero. 
In particular, all numbers from 1 to 9 (inclusive) are round.

For example, the following numbers are round: 4000, 1, 9, 800, 90. The following numbers are not round: 110, 707, 222, 1001.

You are given a positive integer n (1<=n<=104). Represent the number n as a sum of round 
numbers using the minimum number of summands (addends). In other words, you need to represent the given number n
as a sum of the least number of terms, each of which is a round number.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    
    for(int i=0; i<t; i++){
        int a;
        cin>>a;
        vector<int>round;
        int count = 0;
        int countDistinct = 0;
        while(a>0){
            int last_digit = a%10;
            count++;
            a/=10;

            if(last_digit!=0){
                round.push_back(last_digit * pow(10, count-1));
                countDistinct++;
            } 
            
        }
        cout<<countDistinct<<endl;
        for(int x: round) cout<<x<<" ";
        cout<<endl;
    }

    return 0;
}