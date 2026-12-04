/*
Polycarp is playing a new computer game. This game has n stones in a row. The stone on the position i
has integer power ai. The powers of all stones are distinct.

Each turn Polycarp can destroy either stone on the first position or stone on the last position (in other words, 
either the leftmost or the rightmost stone). When Polycarp destroys the stone it does not exist any more.

Now, Polycarp wants two achievements. He gets them if he destroys the stone with the least power and the stone 
with the greatest power. Help Polycarp find out what is the minimum number of moves he should make in order to achieve his goal.

For example, if n=5 and a=[1,5,4,3,2], then Polycarp could make the following moves:
Destroy the leftmost stone. After this move a=[5,4,3,2];
Destroy the rightmost stone. After this move a=[5,4,3];
Destroy the leftmost stone. After this move a=[4,3]. Polycarp destroyed the stones with the greatest and least power, so he can end the game.
Please note that in the example above, you can complete the game in two steps. For example:

Destroy the leftmost stone. After this move a=[5,4,3,2];
Destroy the leftmost stone. After this move a=[4,3,2]. 
Polycarp destroyed the stones with the greatest and least power, so he can end the game.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t,n;
    cin>>t;
    for(int i=0; i<t; i++){
        vector<int>vec;
        cin>>n;
        int left_index;
        int right_index;
        for(int j=0; j<n; j++){
            int x;
            cin>>x;
            vec.push_back(x);
        }

        auto max_it = max_element(vec.begin(), vec.end());
        left_index = distance(vec.begin(), max_it);
        auto min_it = min_element(vec.begin(), vec.end());
        right_index = distance(vec.begin(), min_it);

        int L = min(left_index, right_index);
        int R = max(left_index, right_index);

        cout<<min({R+1, n-L, (L+1)+(n-R)})<<endl;
    }
    return 0;
}