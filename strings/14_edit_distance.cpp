#include<bits/stdc++.h>
using namespace std;

int editDistance(string s, string t) {
    // int dp[s.length()+1][t.length()+1];
    
    // for(int i=0; i<=s.length(); i++){
    //     for(int j=0; j<=t.length(); j++){
    //         if(i==0){
    //             dp[i][j]=j;
    //         }
    //         else if(j==0){
    //             dp[i][j] = i;
    //         }
    //         else{
    //             if(s[i-1]==t[j-1]){
    //                 dp[i][j] = dp[i-1][j-1];
    //             }
    //             else{
    //                 dp[i][j] = min(dp[i-1][j-1], min(dp[i-1][j], dp[i][j-1])) + 1;
    //             }
    //         }
    //     }
    // }
    // return dp[s.length()][t.length()];
    

// below approach uses 2 n size arrays instead of a m*n array. use x=1-x to switch b/w arrays

    int dp[2][t.length()+1];
    int x=0;
    memset(dp, 0, sizeof(dp));
    for(int i=0; i<=s.length(); i++){
        //curr[0] = i;
        x = 1-x;
        for(int j=0; j<=t.length(); j++){
            if(i==0){
                dp[x][j] = j;
            }
            else if(j==0){
                dp[x][0] = i;
            }
            else{
                if(s[i-1]==t[j-1]){
                    dp[x][j] = dp[1-x][j-1];
                }
                else{
                    dp[x][j] = min(dp[1-x][j-1], min(dp[x][j-1], dp[1-x][j]))+1;
                }
            }
            //x = 1-x;
        }
    }
    return dp[x][t.length()];
}

int main(){
    string s1, s2;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    //getline(cin, s2);
    cout<<editDistance(s1, s2);
    //code(s1, s2);
    return 0;
}