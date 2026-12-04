/*
The HR manager was disappointed again. The last applicant failed the interview the same way as 24 previous ones. 
"Do I give such a hard task?" — the HR manager thought. "Just raise number 5 to the power of n and 
get last two digits of the number. Yes, of course, n can be rather big, and one cannot find the power using a 
calculator, but we need people who are able to think, not just follow the instructions."
Could you pass the interview in the machine vision company in IT City?
*/


/*
Concept:
Question asking for last two digits of the power of 5^n...
any power of 5 ends with 25 except when the n is 0
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    if(n == 0){
        cout<<00;
    }else{
        cout<<25;
    }
    return 0;
}
