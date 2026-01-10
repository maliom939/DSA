#include<bits/stdc++.h>
using namespace std;

// Q - Given a binary string of 0s and 1s. The task is to find the maximum difference of the number of 0s and the number of 1s (number of 0s – number of 1s) in the substrings of a string.Note: In the case of all 1s, the answer will be -1.

// we convert 0's to 1 and 1's to -1. this is done so that those substring with max no. of zeroes give max sum. then we use kadane's algo to find max. since max sum = no. of 1's - no. of -1's = no. of 0's - no. of 1's
// when all 1's(-1's), glob max = -1
int maxSubstring(string S)
{
    int n = S.length();
    int arr[n];
    for(int i=0; i<n; i++){
        if(S[i]=='0'){
            arr[i] = 1;
        }
        else{
            arr[i] = -1;
        }
    }
    
    int glob_largest=INT_MIN, sum=0;
    for(int i=0; i<n; i++){
        sum+=arr[i];
        if(sum>glob_largest){
            glob_largest=sum;
        }
        
        if(sum<0){
            sum=0;
        }
    }
    return glob_largest;
}
