/*
Chef has an array A of length N consisting only of 1 and -1.

In one operation, Chef can choose any index i (1 <= i <= N) and
multiply A[i] by -1.

Find the minimum number of operations required to make the sum of the
array equal to 0. Print -1 if the sum cannot be made equal to 0.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t, n;
    cin>>t;

    for(int i=0; i<t; i++){
        cin>>n;
        int pos_count = 0;
        int neg_count = 0;

        for(int j=0; j<n; j++){
            int temp;
            cin>>temp;
            if(temp == 1) pos_count++;
            else neg_count++;
        }
        if(n%2!=0){
            cout<<-1<<"\n";
            continue;
        } 
        
        cout<<abs(pos_count-n/2)<<endl;
        
    }
    return 0;
}