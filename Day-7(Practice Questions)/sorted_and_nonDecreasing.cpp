// check if array is sorted and it's in non decreasing order
#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
     
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    bool is_sorted = true;
    for(int i=0; i<n-1; i++){
        if(arr[i]>arr[i+1]){
            is_sorted = false;
            break;
        }
    }
    if(is_sorted) cout<<"sorted and non decreasing";
    else cout<<"not sorted";
    return 0;
}