#include<bits/stdc++.h>
using namespace std;

// Q - Given a string, find the length of the longest repeating subsequence such that the two subsequences don't have same string character at the same position, i.e., any i'th character in the two subsequences shouldn't have the same index in the original string. 

// its basically lcs with condition that if char are same, they shouldnt occur in same index
int LongestRepeatingSubsequence(string str){
    int n=str.length();
    int dp[n+1][n+1];
    
    for(int i=0; i<=n; i++){
        for(int j=0; j<=n; j++){
            if(i==0||j==0){
                dp[i][j]=0;
            }
            else{
                if(str[i-1]==str[j-1] && i!=j){
                    dp[i][j]=dp[i-1][j-1]+1;
                }
                else{
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }
    }
    return dp[n][n];
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<LongestRepeatingSubsequence(s);
    // LongestRepeatingSubsequence(s);
    return 0;
}