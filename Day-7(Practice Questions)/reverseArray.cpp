//reverse the array in place;

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    
    int arr[1000];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    for(int i=0; i<n/2; i++){
        int temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }

    for(int x: arr){
        cout<<x<<" ";
    }
    return 0;
}