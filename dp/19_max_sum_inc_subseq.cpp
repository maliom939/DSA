#include<bits/stdc++.h>
using namespace std;

// Q - Given an array arr of N positive integers, the task is to find the maximum sum increasing subsequence of the given array.
// find a subseq that has max sum and all its elems are inc

int maxSumIS(int arr[], int n)  
{  
    int dp[n];
    dp[0] = arr[0];
    int res = dp[0];
    // for every ith elem, find jth elem which is lesser than it and add ith elem to the max sum obtained upto jth elem
    for(int i=1; i<n; i++){
        dp[i] = arr[i];
        for(int j=0; j<i; j++){
            if(arr[j]<arr[i]){
                dp[i] = max(dp[i], dp[j] + arr[i]);
            }
        }
        res = max(dp[i], res);
        
    }
    return res;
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