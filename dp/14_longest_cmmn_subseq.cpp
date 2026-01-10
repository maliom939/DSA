#include<iostream>

using namespace std;

void longest_comn_subseq(string a, string b){
    int m = a.length(), n = b.length();
    int t[m+1][n+1];
    for(int i=0; i<=m; i++){
        for(int j=0; j<=n; j++){
            if(i==0||j==0){// theres no common subsequence b/w a string and an empty string
                t[i][j] = 0;
            }
            else{
                if(a[i-1]==b[j-1]){
                    t[i][j] = 1 + t[i-1][j-1];// if the letters match, then we add them to the subsequence
                }
                else{
                    t[i][j] = max(t[i-1][j], t[i][j-1]);// if letters dont match, then we get the greater of the common subsequences obtained from (a[0->i-1], b[0->j]) and (a[0->i], b[0->j-1]).
                }
            }
        }
    }

    string res="";
    int i=m, j=n;
    while(i>0 && j>0){
        if(a[i-1]==b[j-1]){// if characters are equal, we travel diagonally 
            res = res + a[i-1];
            i--;j--;
        }
        else{
            if(t[i][j-1] < t[i-1][j]){i--;}// if not equal, then we travel to the max of up, left elem.
            else{j--;}
        }
    }
    for(int i=0; i<res.length()/2; i++){
        swap(res[i], res[res.length()-1-i]);
    }
    cout<<"\nLength of longest common subsequence(LCS): "<<t[m][n]<<" "<<res<<endl;
    //return t[m][n];
}

// Since we use only prev row and curr row while finding dp[i][j], we use only 2 rows to store them
// we can do the same with m rows and 2clmns. WE CANT DO IT USING ONLY A 4X4 MATRIX as we need prev elems
// This method CANT be used to get the lcs
int lcs(string s1, string s2){
    int m = s1.length(), n=s2.length();
    int dp[2][n+1];
    
    bool bi;
    for(int i=0; i<=m; i++){
        bi = i&1;
        
        for(int j=0; j<=n; j++){
            if(i==0||j==0){
                dp[bi][j]=0;
            }
            else{
                if(s1[i-1]==s2[j-1]){
                    dp[bi][j] = dp[1-bi][j-1] + 1;
                }
                else{
                    dp[bi][j] = max(dp[bi][j-1], dp[1-bi][j]);
                }
            }
        }
    }
    return dp[bi][n];
}

int main(){
    string a, b;
    cout<<"Enter string 1: ";
    cin>>a;
    cout<<"Enter string 2: ";
    cin>>b;
    longest_comn_subseq(a, b);
    //cout<<"\nLength of longest common subsequence(LCS): "<<longest_comn_subseq(a, b)<<endl;
    return 0;
}