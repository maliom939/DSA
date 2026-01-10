#include<bits/stdc++.h>
using namespace std;

// Q - Given a positive array, find the number of subsequences having product smaller than K.

int code(int arr[], int n, int k){
    int dp[k+1][n+1];

    for(int i=0; i<=k; i++){
        for(int j=0; j<=n; j++){
            if(i==0||j==0){// i=0-> curr k=0. since there are no elems having 0, no. of subseq=0
            //j==0 -> no elems are considered. no elems means product=0, since subseq atleast need an elem 
                dp[i][j] = 0;
            }
            else{
                dp[i][j] = dp[i][j-1]; // set dp(i,j) to dp(i,j-1) (dont include (j-1)th elem)

                if(arr[j-1]<=i){ // check if j-1th elem <=i. if it is then we can find i/arr[j-1] and multiply it with arr[j-1].
                // dp[i/arr[j-1]][j-1] - num subseq with j-1 elems having prod <= i(this is basically adding jth elem to each of the subseq in j-1 elem's subsequences)
                // +1 cause we can also include curr elem seperately. eg-{arr[j]}
                    dp[i][j] = dp[i][j] + dp[i/arr[j-1]][j-1] + 1;
                }
            }
        }
    }
    return dp[k][n];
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