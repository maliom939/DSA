#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of integers, find the length of the longest (strictly) increasing subsequence from the given array.

// for ith elem, we check longest inc subseq for every j, j<i and arr[i]>arr[j]. add 1 to the longest subseq obtained.
// the longest subseq may not contain the last elem. thus we maintain longest variable that would maintain the longest subseq obtained for every ith elem
int longestSubsequence(int arr[], int n){
    int dp[n];
    dp[0] = 1;
    int longest = 1;
    int ind=0; // used to store the index of elem where longest inc subseq ends
    for(int i=1; i<n; i++){
        dp[i]=1;
        for(int j=0; j<i; j++){
            if(arr[i]>arr[j]){
                dp[i] = max(dp[i], dp[j]+1);
            }
        }
        if(longest<dp[i]){
            longest = dp[i];
            ind = i;
        }
        // longest = max(longest, dp[i]);
    }

    int len = longest;
    vector<int> res;
    res.push_back(arr[ind]);
    len--;
    int prev = arr[ind];
    for(int i=ind-1; i>=0 && len>0; i--){
        if(arr[i]<prev && dp[i]==len){
            res.push_back(arr[i]);
            prev = arr[i];
            len--;
        }
    }
    reverse(res.begin(), res.end());

    cout<<"\nSeq: ";
    for(auto i:res){
        cout<<i<<" ";
    }
    cout<<endl;
    return longest;
}


//https://www.youtube.com/watch?v=TocJOW6vx_I
int longest_inc_subseq_best(int arr[], int n){
    vector<int> seq;
    seq.push_back(arr[0]);
    
    // at every iteration, swap arr[i] with smallest elem larger than it. if no such elem exists then put it in the end. we do this to insert smaller elems into the seq and make it as compact as possible. doing this would enable us to put more elems
    for(int i=1; i<n; i++){
        if(seq.back()<arr[i]){
            seq.push_back(arr[i]);
        }
        else{
            int ind = lower_bound(seq.begin(), seq.end(), arr[i]) - seq.begin();
            seq[ind] = arr[i];
        }
    }
    return seq.size();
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
    cout<<longestSubsequence(arr, n);
    //code(arr, n);
    return 0;
}