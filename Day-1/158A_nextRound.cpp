/*
"Contestant who earns a score equal to or greater than the k-th place finisher's 
score will advance to the next round, as long as the contestant earns a positive score..." 
— an excerpt from contest rules.

A total of n participants took part in the contest (n ≥ k),
and you already know their scores. Calculate how many participants will advance to the next round.
*/


#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int n, k;
    cin>>n>>k;
    int count = 0;
    vector<int>vec;
    int temp;
    for(int i=0; i<n; i++){
        cin>>temp;
        vec.push_back(temp);
    }
    int passing_marks = vec[k - 1];
    for(int x: vec){
        if(x > 0 && x >= passing_marks){
            count++;
        }
    }
    cout<<count;
}
