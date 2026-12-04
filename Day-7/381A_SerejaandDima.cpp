/*
Sereja and Dima play a game. The rules of the game are very simple. The players have n cards in a row. 
Each card contains a number, all numbers on the cards are distinct. The players take turns, Sereja moves first. 
During his turn a player can take one card: either the leftmost card in a row, or the rightmost one. 
The game ends when there is no more cards. The player who has the maximum sum of numbers on his cards by the end of the game, wins.

Sereja and Dima are being greedy. Each of them chooses the card with the larger number during his move.

Inna is a friend of Sereja and Dima. She knows which strategy the guys are using, so she wants to 
determine the final score, given the initial state of the game. Help her.
*/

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
    int seerjaSum = 0;
    int dimaSum = 0;
    while (!arr.empty()){
        int localMax1 = max(arr);

        seerjaSum+=localMax1;
        erase(arr, localMax1);

        int localMax2 = max(arr);

        dimaSum+=localMax2;
        erase(arr, localMax2)
    }

    cout<<seerjaSum<<" "<<dimaSum;

    return 0;
}