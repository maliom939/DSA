#include<bits/stdc++.h>
using namespace std;

// Q - Given N friends, each one can remain single or can be paired up with some other friend. Each friend can be paired only once. Find out the total number of ways in which friends can remain single or can be paired up.Note: Since answer can be very large, return your answer mod 10^9+7.

// f(n) - no. of ways of choosing friends for n people
// either we can let nth guys be alone (f(n-1)) or pair him with other n-1 guys (n-1) * f(n-2)
// f(n) = f(n-1) + (n-1)*f(n-2)


int countFriendsPairings(int n) 
{
    int mod = 1e9 + 7; 
    int p1 = 1, p2 = 2;
    if(n==1){return p1;}
    if(n==2){return p2;}
    
    int curr;
    for(int i=3; i<=n; i++){
        int tmp = (((i-1)%mod) * (p1%mod))%mod;
        curr = ((p2%mod) + (tmp%mod))%mod;
        p1 = p2;
        p2 = curr;
    }
    return curr;
}