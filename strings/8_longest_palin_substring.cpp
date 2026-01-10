#include<bits/stdc++.h>
using namespace std;

// void longestPalin (string S) {
//     int n = S.length();
//     string rev = S;
//     reverse(rev.begin(), rev.end());
//     int dp[n+1][n+1];
//     int max_len=0, maxi=0;
//     for(int i=0; i<=n; i++){
//         for(int j=0; j<=n; j++){
//             if(i==0 || j==0){
//                 dp[i][j] = 0;
//             }
//             else{
//                 if(S[i-1]==rev[j-1]){
//                     dp[i][j] = 1+dp[i-1][j-1];
//                     if(max_len<dp[i][j]){
//                         cout<<max_len<<" i:"<<i<<" j:"<<j<<endl;
//                         max_len = dp[i][j];
//                         maxi = i-1;
//                     }
//                 }
//                 else{
//                     dp[i][j] = 0;
//                 }
//             }
//         }
//     }
//     cout<<max_len<<" maxi:"<<maxi<<endl;
//     string s = "";
//     int i=maxi;
//     while(max_len>0){
//         s = s + S[i];
//         i--;
//         max_len--;
//     }
//     cout<<"\nAns: "<<s<<endl;
// }

// brute force
bool ispalin(string s, int i, int j){
    while(i<=j){
        if(s[i]!=s[j]){
            return false;
        }
        i++;j--;
    }
    return true;
}

void longestpalind_brute(string s){
    int n = s.length();
    int max_len=0, max_ind=0;
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            if(ispalin(s, i, j)){
                if(j-i+1>max_len){
                    max_len = j-i+1;
                    max_ind = i;
                }
            }
        }
    }

    string tmp = s.substr(max_ind, max_len);
    
}

// dp
void longestpalind_dp(string s){
    int n = s.size();
    int dp[n][n];
    memset(dp, 0, sizeof(dp));// initialize dp with false

    // for len =1 and 2, i+1 and j-1 would give indices having i>j. this would mean we are accessing lower triangular matrix.
    // thus we 1st initialize manually for len=1,2
    int max_len=0, max_ind=0;
    for(int i=0; i<n; i++){
        dp[i][i] = 1;
    }
    max_len=1;

    for(int i=0; i+1<n; i++){
        if(s[i+1]==s[i]){
            dp[i][i+1] = 1;
            if(max_len<2){
                max_len = 2;
                max_ind=i;}
        }
    }

    // dont use i=0 and j=i loop. only upper triangular matrix is used.
    for(int k=3; k<=n; k++){// check for len 3:n
        for(int i=0; i<n-k+1; i++){// i represent the start and j represents the end
            int j = i+k-1;
            if(dp[i+1][j-1]==1 && s[i]==s[j]){// in i:j substring, if i+1:j-1 substring is palindrome and s[i]==s[j], then i:j is a palindrome.
                dp[i][j]=1;
                if(max_len<k){// adjust max_len and start index
                    max_len = k;
                    max_ind=i;
                }
            }
        }
    }

    // for(int i=0; i<n; i++){
    //     cout<<endl;
    //     for(int j=0; j<n; j++){
    //         cout<<dp[i][j]<<" ";
    //     }
    // }
    // cout<<endl;
    // string tmp = "";
    // for(int i=max_ind; i<max_ind + max_len; i++){
    //     tmp = tmp + s[i];
    // }
    // cout<<tmp<<endl;

    cout<<s.substr(max_ind, max_len);
}

// best

int max_len_palin(string s, int i, int j){// returns max len possible if we take i,j as middle and move away
    //int count=0;
    if(s=="" || i>j){return 0;}
    while(i>=0 && j<s.length() && s[i]==s[j]){
        //count++;
        i--;j++;
    }
    return j-i-1;
}

string longestpalin_best(string s){
    int max_len=0, start=0;

    for(int i=0; i<s.length(); i++){// take any point on the string
        int len_odd = max_len_palin(s, i, i);// find the maxlen possible if we consider odd palin(same start points) and even palin(diff start points)
        int len_even = max_len_palin(s, i, i+1);

        if(max_len<len_odd){
            max_len = len_odd;
            start = i-len_odd/2;// find start of palindrome
        }
        if(max_len<len_even){
            max_len = len_even;
            start = i-(len_even/2 - 1);
        }
    }

    return s.substr(start, max_len);
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    cout<<longestpalin_best(s);
    return 0;
} 
