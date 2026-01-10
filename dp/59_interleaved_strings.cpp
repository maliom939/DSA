#include<bits/stdc++.h>
using namespace std;

// Given strings A, B, and C, find whether C is formed by an interleaving of A and B.
// An interleaving of two strings S and T is a configuration such that it creates a new string Y from the concatenation substrings of A and B and |Y| = |A + B| = |C|
// For example: A = "XYZ", B = "ABC"
// so we can make multiple interleaving string Y like, XYZABC, XAYBCZ, AXBYZC, XYAZBC and many more so here your task is to check whether you can create a string Y which can be equal to C.

//https://www.youtube.com/watch?v=79g3LJoQk_U

// recursive soln - dp - O(N^2), O(N^2)
// we maintain 2 pointers i,j for strings a,b. i,j start frm start of strings (0,0)
// if ith elem  of 'a' matches with i+jth elem of 'c', then we check for rest of string a(i+1:), b(j:), c(i+j+1:). if it returns true, then a(i:), b(j:) can be interleaved to get c(i+j:). thus we return true to the recursive call
// similarly if jth elem of 'b' matches with i+jth elem of c, we chk for rest of strings and return true like abv

// base condition - when both pointers reach end of their respective strings. this means the substr a(i:), b(j:) which are basically blanks interleav to give c(i+j:) which is also a blank. thus we return true
bool travel(string a, string b, string c, int i, int j, vector<vector<int>> dp){
    if(i==a.length() && j==b.length()){
        return true;
    }
    if(dp[i][j]!=-1){
        return dp[i][j] == 1?true:false;
    }
    
    bool res1=false, res2=false;
    // if ith elem  of 'a' matches with i+jth elem of 'c', then we check for rest of string a(i+1:), b(j:), c(i+j+1:). if it returns true, then a(i:), b(j:) can be interleaved to get c(i+j:). thus we return true to the recursive call
    if(i<a.length() && a[i]==c[i+j]){
        res1 = travel(a, b, c, i+1, j,dp);
        // dp[i][j]
        if(res1){
            dp[i][j] = 1;
            return true;
        }
    }
    
    if(j<b.length() && b[j]==c[i+j]){
        res2 = travel(a, b, c, i, j+1, dp);
        if(res2){
            dp[i][j] = 1;
            return true;
        }
    }
    
    dp[i][j]=0;
    return false;
}

bool isInterleave(string a, string b, string c) {   
    if(a.length()+b.length() != c.length()){return false;}
    
    vector<vector<int>> vec(a.length()+1, vector<int> (b.length()+1, -1));
    
    return travel(a, b, c, 0, 0, vec);
}

//dp - tabulation
//we use the same logic as abv.
// if a[i-1] == c[i+j-1], we chk for prev substr a(0:i-2) and its interleaving with b(0:j-1) to give c(0:i+j-2). this prev interleaving value is given by dp[i-1][j]
// do same for b[j-1]==c[i+j-1]

// base condition - dp[0][0] = true as empty strings interleav to give empty string -> a's blank + b's blank = c'blank. these blanks are at starting of string
//for i==0 we chk if a[i-1]==c[i-1]. if its equal we chk its prev a[i-2] value -> dp[i-1][j]. if that is true, then frm c's start to c[i-1], all elems of a are same as that of c. then dp[i][j] would be true, else false
// do same for b
bool isInterleave_dp_better(string a, string b, string c) {
    if(a.length()+b.length() != c.length()){return false;}
    
    int m = a.length(), n=b.length();
    bool dp[m+1][n+1];
    dp[0][0] = true;
    
    for(int i=1; i<=n; i++){
        if(b[i-1]==c[i-1]){
            dp[0][i] = dp[0][i-1];
        }
        else{
            dp[0][i] = false;
        }
    }
    
    for(int i=1; i<=m; i++){
        if(a[i-1]==c[i-1]){
            dp[i][0] = dp[i-1][0];
        }
        else{
            dp[i][0] = false;
        }
    }
    for(int i=1; i<=m; i++){
        for(int j=1; j<=n; j++){
            if(i==0||j==0){
                dp[i][j] = false;
            }
            else{
                dp[i][j] = false;
                // if a[i-1] == c[i+j-1], we chk for prev substr a(0:i-2) and its interleaving with b(0:j-1) to give c(0:i+j-2). this prev interleaving value is given by dp[i-1][j]
                if(a[i-1]==c[i-1+j] && dp[i-1][j]){
                    dp[i][j] = true;
                }
                
                if(b[j-1]==c[i-1+j] && dp[i][j-1]){
                    dp[i][j] = true;
                }
            }
        }
    }
    
    return dp[m][n];
}

int main(){
    string s1, s2,s3;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    cout<<"\nEnter string3\n";
    cin>>s3;
    //getline(cin, s2);
    //cout<<code(s1, s2);
    if(isInterleave(s1, s2, s3)){
        cout<<"\nyes";
    }
    else{
        cout<<"\nno";
    }
    return 0;
}