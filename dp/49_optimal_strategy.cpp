#include<bits/stdc++.h>
using namespace std;

// Q- You are given an array A of size N. The array contains integers and is of even length. The elements of the array represent N coin of values V1, V2, ....Vn. You play against an opponent in an alternating way.
// In each turn, a player selects either the first or last coin from the row, removes it from the row permanently, and receives the value of the coin.
// You need to determine the maximum possible amount of money you can win if you go first.
// Note: Both the players are playing optimally.

// basically we have to choose 1 end of of curr array and try to get the overall max value

// in i:j
// if we select ith elem, we get i+1:j
    // 2nd player will also choose the optimal soln. since he chooses an optimal soln, we have to consider the worst possible case of him chossing i+1th or jth elem
    // if 2nd player chooses i+1th elem then we get i+2:j
    // if 2nd player chooses jth elem then we get i+1:j-1

// if we select jth elem, we get i:j-1
    // 2nd player can choose ith or j-1th elem
    // if 2nd player chooses ith elem then we get i+1:j-1
    // if 2nd player chooses j-1th elem then we get i:j-2
long long maximumAmount(int arr[], int n){
    long long dp[n][n];
    
    for(int i=0; i<n; i++){
        dp[i][i] = arr[i];
    }
    
    for(int i=0; i<n-1; i++){
        dp[i][i+1] = max(arr[i], arr[i+1]);
    }
    
    for(int k=3; k<=n; k++){
        for(int i=0,j=i+k-1; j<n; i++,j++){
            int x = arr[i] + min(dp[i+2][j], dp[i+1][j-1]);
            int y = arr[j] + min(dp[i+1][j-1], dp[i][j-2]);
            dp[i][j] = max(x,y);
        }
    }
    
    return dp[0][n-1];
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    cout<<maximumAmount(arr, n);
    //code(arr, n);
    return 0;
}