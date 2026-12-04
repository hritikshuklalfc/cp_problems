//find the first and last occurance of x and -1 if absent

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;

    int firstOccurance = -1;
    int lastOccurance = -1;

    for(int i=0; i<n; i++){
        int value;
        cin >> value;

        if(value == x){
            if(firstOccurance == -1){
                firstOccurance = i;
            }
            lastOccurance = i;
        }
    }

    cout << firstOccurance << " " << lastOccurance;

    return 0;
}
