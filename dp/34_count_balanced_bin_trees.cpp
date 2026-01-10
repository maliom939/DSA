#include<bits/stdc++.h>
using namespace std;

// Q - Given a height h, count the maximum number of balanced binary trees possible with height h. Print the result modulo 109 + 7.
// Note : A balanced binary tree is one in which for every node, the difference between heights of left and right subtree is not more than 1.

// balanced tree when either of follow(curr node height = h)
    // left height = h-1, right height = h-2
    // left height = h-2, right height = h-1
    // left height = h-1, right height = h-1
//count(h) - num of balanced trees of height h
// use abv formulae to find num of possible balanced trees

long long int countBT(int h) { 
    long long int dp[h+1];
    int mod = 1e9+7;
    memset(dp, 0, sizeof(dp));
    dp[0]=1, dp[1]=1;
    for(int i=2; i<=h; i++){
        long long int x = ((dp[i-1]%mod) * (dp[i-2]%mod))%mod;
        dp[i] = ((dp[i]%mod)+ (x%mod))%mod;
        dp[i] = ((dp[i]%mod)+ (x%mod))%mod;
        x = ((dp[i-1]%mod) * (dp[i-1]%mod))%mod;
        dp[i] = ((dp[i]%mod)+ (x%mod))%mod;
    }
    
    return dp[h];
}