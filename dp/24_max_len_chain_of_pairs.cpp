#include<bits/stdc++.h>
using namespace std;

// Q - You are given N pairs of numbers. In every pair, the first number is always smaller than the second number. A pair (c, d) can follow another pair (a, b) if b < c. Chain of pairs can be formed in this fashion. You have to find the longest chain which can be formed from the given set of pairs. 

struct val{
	int first;
	int second;
};

bool compare(struct val a, struct val b){
    return a.first<=b.first;    
}

int maxChainLen(struct val p[],int n)
{
    int dp[n];
    dp[0]=1;
    int largest=1;
    sort(p, p+n, compare); // sort acc to first
    // start frm 2nd elem. find how many links can ith elem make with jth elem b4 it. store the result in dp. this result can then can be used by next elem to link with those elems that were already linked
    for(int i=1; i<n; i++){
        dp[i]=1;
        int curr_largest=0;
        for(int j=0; j<i; j++){
            if(p[j].second<p[i].first){
                curr_largest = max(curr_largest, dp[j]);
            }
        }
        dp[i] = curr_largest+1;
        largest = max(largest, dp[i]);
    }
    return largest;
}