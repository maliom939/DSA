#include<bits/stdc++.h>
using namespace std;

//Q - You are given an array of n pairs pairs where pairs[i] = [lefti, righti] and lefti < righti.A pair p2 = [c, d] follows a pair p1 = [a, b] if b < c. A chain of pairs can be formed in this fashion.Return the length longest chain which can be formed.You do not need to use up all the given intervals. You can select pairs in any order.

bool compare(pair<int, int> a, pair<int, int> b){
    if(a.second<b.second){
        return true;
    }
    else if(a.second==b.second){
        return a.first<b.first;
    }
    else{
        return false;
    }
}

int findLongestChain(vector<pair<int, int>>arr, int n){
    
    // dp approach - O(N^2), O(N) - use the logic used for LIS(longest inc subseq). sort arr acc to 1st. then for every elem i, chk max chain len upto j(0<=j<i) if j.end < i.start.

    // sort(arr.begin(), arr.end(), compare);
    // int dp[n];
    // dp[0]=1;
    // int max_len=1;
    // for(int i=1; i<n; i++){
    //     dp[i] = 1;
    //     for(int j=0; j<i; j++){
    //         if(arr[j].second < arr[i].first){
    //             dp[i] = max(dp[i], dp[j]+1);
                
    //         }
    //     }
    //     max_len = max(max_len, dp[i]);
    // }


    // greedy approach - O(Nlogn)
    //sort arr acc to end val. then use the nlogn approach of LIS.
    // for every elem j after curr end of chain, chk if its start is greater than i.end. if it is, then add that elem to chain, inc chains len, and make it the new end of chain
    sort(arr.begin(), arr.end(), compare);
    int i=0, j=0, max_len=1;
    while(j<n){
        if(arr[i].second < arr[j].first){
            max_len++;
            i=j;
        }
        j++;
    }
    return max_len;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<pair<int, int>>arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        int x,y;
        cin>>x>>y;
        arr.push_back({x,y});
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}