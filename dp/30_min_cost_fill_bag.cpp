#include<bits/stdc++.h>
using namespace std;

// Q - Given an array cost[] of positive integers of size N and an integer W, cost[i] represents the cost of ‘i’ kg packet of oranges, the task is to find the minimum cost to buy W kgs of oranges. If it is not possible to buy exactly W kg oranges then the output will be -1

// Note:
// 1. cost[i] = -1 means that ‘i’ kg packet of orange is unavailable
// 2. It may be assumed that there is infinite supply of all available packet types.


// its an unbounded knapsack prob
int minimumCost(int cost[], int N, int W){ 
    int dp[N+1][W+1];
    for(int i=0; i<=N; i++){
        for(int j=0; j<=W; j++){
            if(j==0){// when weight = 0, cost=0
                dp[i][j]=0;
            }
            else if(i==0){// when no elems are present, cost= INF to fill
                dp[i][j]=1e9;
            }
            else{
                // dp[i][j]=1e9;
                if(i<=j && cost[i-1]!=-1 && dp[i][j-i]<1e9){// if weight of ith elem = i <= j and its cost[i-1] is not -1 and the cost of filling j-i isnt INF, we can either choose ith elem or not choose it
                    dp[i][j] = min(cost[i-1]+dp[i][j-i], dp[i-1][j]);
                }
                else{ // else cost would be same as not choosing ith elem = dp[i-1][j]
                    dp[i][j] = dp[i-1][j];
                }
                
            }
        }
    }
    if(dp[N][W]>=1e9){
        return -1;
    }
    else{
        return dp[N][W];
    }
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
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}