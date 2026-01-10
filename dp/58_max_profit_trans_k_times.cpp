#include<bits/stdc++.h>
using namespace std;

// Q - In the stock market, a person buys a stock and sells it on some future date. Given the stock prices of N days in an array A[ ] and a positive integer K, find out the maximum profit a person can make in at-most K transactions. A transaction is equivalent to (buying + selling) of a stock and new transaction can start only when the previous transaction has been completed.

//https://www.youtube.com/watch?v=3YILP-PdEJA

// dp[i][j]-> max profit obtainable by atmost i transactions upto j days
// for atmost i transactions upto j days, dp[i][j] = dp[i][j-1] -> i trans but with prev day. this means we dont include jth day for selling.
// then we find out for all elem(days) b4 j 'l', the profit obtainable (arr[j]-arr[l]) + dp[i-1][l](profit obtained using atmost i-1 trans upto l days. i-1 cause we use the +1 trans for j->l)
int maxProfit(int arr[], int n, int k){
    int dp[k+1][n];// we dont do n+1 cause if we buy on 1st day, we cant sell on that day itself. so 1st day is kinda useless
        
    for(int i=0; i<=k; i++){
        for(int j=0; j<n; j++){
            if(i==0||j==0){// with 0 trans or with 0 days, profit is 0
                dp[i][j]=0;
            }
            else{
                dp[i][j] = dp[i][j-1];
                for(int l=0; l<j; l++){
                    dp[i][j] = max(dp[i][j], arr[j]-arr[l] + dp[i-1][l]);
                }
            }
        }
    }
    
    return dp[k][n-1];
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
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    cout<<maxProfit(arr, n, k);
    //code(arr, n);
    return 0;
}