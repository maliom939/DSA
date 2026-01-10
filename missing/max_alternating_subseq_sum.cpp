#include<bits/stdc++.h>
using namespace std;

long long dp[100001][2];

//The alternating sum of a 0-indexed array is defined as the sum of the elements at even indices minus the sum of the elements at odd indices.Given an array nums, return the maximum alternating sum of any subsequence of nums (after reindexing the elements of the subsequence).

// for every ith elem, there are 2 possibilities - either we consider it or dont
        // if we consider it, then sum = sign(ith elem) + max_alt_sum of i+1:n-1 elems(swap signs)
        // if we dont consider it, then sum = max_alt_sum of i+1:n-1 elems (same sign)
long long travel(vector<int>arr, int ind, int sign){
    int n = arr.size();
    if(ind==n){return 0;}
    
    if(dp[ind][sign]!=INT_MIN){return dp[ind][sign];}
    

    long long s1 = travel(arr, ind+1, sign);
    
    long long s2 = 0;
    if(sign==1){
        s2 += arr[ind];
    }
    else{
        s2 -= arr[ind];
    }
    s2 += travel(arr, ind+1, 1-sign);
    
    
    return dp[ind][sign] = max(s1, s2);
}

int code(vector<int> arr){
    int n = arr.size();
    for(int i=0; i<100001; i++){
        dp[i][0] = INT_MIN;
        dp[i][1] = INT_MIN;
    }
    return travel(arr, 0, 1);
}


// O(N), O(N) - https://www.youtube.com/watch?v=Qj0zZyWRex0
long long maxAlternatingSum(vector<int>& arr) {
    int n = arr.size();
    
    long long dp[n+1][2];
    memset(dp, INT_MIN, sizeof(dp));
    dp[0][0] = dp[0][1] = 0;
    
    for(int i=1; i<=n; i++){
        // dp[i][sign] - we dont consider the i-1th elem. so max_alt_sum for curr sign = max_alt_sum for 0:i-2 with same sign
        // if we consider, then dp[i][sign] = dp[i-1][opp sign] + (curr sign* arr[i-1])
        dp[i][1] = max(dp[i-1][1], dp[i-1][0]+arr[i-1]);
        dp[i][0] = max(dp[i-1][0], dp[i-1][1] - arr[i-1]);
    }
    return max(dp[n][1], dp[n][0]);
    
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
    // cout<<code(arr, n);
    //code(arr, n);
    return 0;
}