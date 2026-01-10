#include<bits/stdc++.h>
using namespace std;

// Q - Given an array A[] of size N, find the longest subsequence such that difference between adjacent elements is one.

int longestSubsequence(int n, int arr[])
{
    int dp[n];
    // memset(dp, 1, sizeof(dp));
    dp[0]=1;
    int max_len = 1;
    // for every ith elem, find jth elem st difference b/w them. add 1 to the max len subseq obtained upto jth elem
    for(int i=1; i<n; i++){
        dp[i]=1;
        for(int j=0; j<i; j++){
            if(abs(arr[i]-arr[j])==1){
                dp[i] = max(dp[i], dp[j]+1);
            }
        }
        max_len = max(dp[i], max_len);
    }
    return max_len;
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