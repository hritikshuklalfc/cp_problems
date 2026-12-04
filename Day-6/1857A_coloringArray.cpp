/*
You are given an array consisting of n integers. Your task is to determine whether it is possible to color 
all its elements in two colors in such a way that the sums of the elements of both colors have the same parity 
and each color has at least one element colored.

For example, if the array is [1,2,4,3,2,3,5,4], we can color it as follows: [1,2,4,3,2,3,5,4], 
where the sum of the blue elements is 6 and the sum of the red elements is 18.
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
        int sum=0;
        for(int j=0; j<n; j++){
            int temp;
            cin>>temp;
            sum+=temp;
        }
        
        if(sum%2 == 0 && n>=2){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
    
    
    return 0;
}