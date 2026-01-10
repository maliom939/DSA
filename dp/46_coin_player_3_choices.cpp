#include<bits/stdc++.h>
using namespace std;

// Q - A and B are playing a game. At the beginning there are n coins. Given two more numbers x and y. In each move a player can pick x or y or 1 coins. A always starts the game. The player who picks the last coin wins the game or the person who is not able to pick any coin loses the game. For a given value of n, find whether A will win the game or not if both are playing optimally.

//for every i we chk, i-1, i-x, and i-y. if any of them are false, that means B player had played at i-1,i-x,i-y stage and now A player is gonna play. thus dp[i] is true if dp[i-1], dp[i-x], dp[i-y] are false. else dp[i] is false
bool code(int n, int x, int y){
    bool dp[n+1];
    dp[0] = false;
    dp[1] = true;

    for(int i=2; i<=n; i++){
        dp[i] = !dp[i-1];
        if(x<=i){
            dp[i] = dp[i] || !dp[i-x];
        }

        if(y<=i){
            dp[i] = dp[i] || !dp[i-y];
        }
    }
    return dp[n];
}

int main(){
    int s1, s2;
    int n;
    cout<<"Enter n: ";
    cin>>n;
    cout<<"Enter num1: ";
    cin>>s1;
    //getline(cin, s1);
    cout<<"Enter num2: ";
    cin>>s2;
    //getline(cin, s2);
    //cout<<code(s1, s2);
    if(code(n, s1, s2)){
        cout<<"Yes\n";
    }
    else{
        cout<<"No\n";
    }
    return 0;
}