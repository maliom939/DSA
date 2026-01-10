#include<bits/stdc++.h>
using namespace std;

//Q - Given two strings wild and pattern where wild string may contain wild card characters and pattern string is a normal string. Determine if the two strings match
// * --> Matches with 0 or more instances of any character or set of characters.
// ? --> Matches with any one character.

// https://www.youtube.com/watch?v=7SHV_QfVROE

bool match(string wild, string pattern){
    string res = "";
    bool is_star = false;
    // 1st we reduce continuous '*' to a single '*' as they are the same 
    for(int i=0; i<wild.length(); i++){
        if(wild[i]=='*'){
            if(!is_star){
                res = res + wild[i];
                is_star = true;
            }
        }
        else{
            res = res + wild[i];
            is_star = false;
        }
    }
    
    bool dp[pattern.length()+1][res.length()+1];
    
    dp[0][0] = true;// empty string matches itself
    
    if(res[0]=='*'){// if 1st letter of result is * that means the wild string is "*". this can be empty. thus dp[0][1] is true
        dp[0][1] = true;
    }
    else{// if its any other char(including '?' as it needs to be a val. cant be empty), then it cant be empty
        dp[0][1] = false;
    }
    
    int m = pattern.length();
    int n = res.length();
    // we cant match empty strings with filled strings. so below are false
    for(int i=1; i<=m; i++){
        dp[i][0] = false;
    }
    for(int i=2; i<=n; i++){
        dp[0][i] = false;
    }
    
    for(int i=1; i<=m; i++){
        for(int j=1; j<=n; j++){
            if(pattern[i-1]==res[j-1] || res[j-1]=='?'){// if its a match, then we chk if prev is a match or not
                dp[i][j] = dp[i-1][j-1];
            }
            else if(res[j-1]=='*'){// if its '*', then either we can ignore the '*'(consider it to be empty) to get dp[i][j-1]. here we just match pattern[0:i-1] and result[0:j-2]
            // dp[i-1][j] - here we consider that '*' matches the char pattern[i-1] and dosent exhaust itself.
                dp[i][j] = dp[i-1][j] || dp[i][j-1];
            }
            else{
                dp[i][j] = false;
            }
        }
    }
    return dp[m][n];
}

int main(){
    string s1, s2;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    //getline(cin, s2);
    //cout<<code(s1, s2);
    if(match(s1, s2)){
        cout<<"\nyes";
    }
    else{
        cout<<"\nno";
    }
    return 0;
}