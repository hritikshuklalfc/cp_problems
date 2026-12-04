/*
Polycarp urgently needs a shovel! He comes to the shop and chooses an appropriate one. 
The shovel that Policarp chooses is sold for k burles. Assume that there is an unlimited number of such shovels in the shop.

In his pocket Polycarp has an unlimited number of "10-burle coins" and exactly one coin of r burles (1 ≤ r ≤ 9).
What is the minimum number of shovels Polycarp has to buy so that he can pay for the purchase without any change? 
It is obvious that he can pay for 10 shovels without any change (by paying the requied amount of 10-burle coins and not 
using the coin of r burles). But perhaps he can buy fewer shovels and pay without any change. 
Note that Polycarp should buy at least one shovel.
*/

/*
Concept:
1. maximum 10, cause any number * 10 rounds and you can buy without change
2. if not then if the number is perfectly divisible by 10 then fine, if not then use num*k % 10 == r formula
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, r;
    cin>>k>>r;

    for(int i=1; i<=10; i++){
        if(i*k % 10 == 0 || i*k %10 == r){
            cout<<i;
            break;
        }
    }
    return 0;
}