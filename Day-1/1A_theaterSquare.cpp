/*
Theatre Square in the capital city of Berland has a rectangular shape with the size n × m meters. 
On the occasion of the city's anniversary, a decision was taken to pave the Square with square granite flagstones. 
Each flagstone is of the size a × a.

What is the least number of flagstones needed to pave the Square? It's allowed to cover the surface larger than 
the Theatre Square, but the Square has to be covered. It's not allowed to break the flagstones. The sides of flagstones 
should be parallel to the sides of the Square.
*/

/*
Concept:

Tiles along length: Integer division n / a (add 1 only if n % a != 0).
Tiles along width: Integer division m / a (add 1 only if m % a != 0).
Total tiles: (tiles along length) * (tiles along width).
*/

#include<bits/stdc++.h>
using namespace std;
 
int main() {
    long long m, n, a;
    cin>>m>>n>>a;
    long long flagStoneCount = 0;
    if(m%a==0 && n%a==0){
        flagStoneCount = (m/a)*(n/a);
    }else if(m%a!=0 && n%a==0){
        flagStoneCount = ((m/a)+1)*(n/a);
    }else if(m%a==0 && n%a!=0){
        flagStoneCount = (m/a)*((n/a)+1);
    }else{
        flagStoneCount = ((m/a)+1)*((n/a)+1);
    }
    cout<<flagStoneCount;
}
