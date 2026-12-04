//pallindrome array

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
    
    bool is_pallindrome = true;
    for(int i=0; i<n/2; i++){
        if(arr[i]!=arr[n-i-1]){
            is_pallindrome = false;
        }
    }

    if(is_pallindrome) cout<<"Pallindrome";
    else cout<<"Not a pallindrome";
    
    return 0;
}