// count the odd and even elements and print it;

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

    int even_count = 0;
    int odd_count = 0;

    for(int x: arr){
        if(x%2 == 0) even_count++;
        else odd_count++;
    }

    cout<<"ODD COUNT: "<<odd_count<<"\n";
    cout<<"EVEN COUNT: "<<even_count<<"\n";
    
    return 0;
}