/*
 * Recently, Vova found n candy wrappers. He remembers that he bought:
 *
 *   - x candies on the first day,
 *   - 2x candies on the second day,
 *   - 4x candies on the third day,
 *   - ...,
 *   - 2^(k - 1) * x candies on the k-th day.
 *
 * However, Vova remembers neither x nor k. He only knows that x and k are
 * positive integers and k > 1.
 *
 * Tell Vova any positive integer x such that there is an integer k > 1 for
 * which:
 *
 *   x + 2x + 4x + ... + 2^(k - 1) * x = n.
 *
 * It is guaranteed that at least one solution exists.
 */


#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n;
    cin>>t;

    for(int i=0; i<t; i++){
        cin>>n;

        long long deno;
        long long x;
        for(int k=2; k<30; k++){
            if(n%(int)(pow(2, k)-1)==0){
                x = n/(int)(pow(2, k)-1);
                break;
            }
        }
        cout<<x<<"\n";
    }
    return 0;
}