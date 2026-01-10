#include<bits/stdc++.h>
using namespace std;

int matrix_chain_mul(int arr[], int n){
    //n--;
    int dp[n][n];

    for(int i=0; i<n; i++){dp[i][i]=0;}

    for(int i=0; i<n-1; i++){dp[i][i+1]=0;}
    
    for(int l=2; l<=n-1; l++){
        for(int i=0; i<n-l; i++){
            int j = i+l;
            dp[i][j] = INT_MAX;
            for(int k=i+1; k<j; k++){
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k+1][j] + arr[i]*arr[k]*arr[j]);
            }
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
    cout<<matrix_chain_mul(arr, n);
    //code(arr, n);
    return 0;
}