// find the largest and smallest element in singel traversel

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
    int max = INT_MIN;
    int min = INT_MAX;

    for(int x: arr){
        if(x > max) max = x;
        if(x < min) min = x;
    }
    cout<<"MAX: "<<max<<"\n";
    cout<<"MIN: "<<min<<"\n";
    return 0;
}