#include<bits/stdc++.h>
using namespace std;

// Q - Given a string str, a partitioning of the string is a palindrome partitioning if every sub-string of the partition is a palindrome. Determine the fewest cuts needed for palindrome partitioning of given string.

// for every substr i:j chk if its a palin. if yes then 0 spits needed.
// if no, then for every l in i:j find min splits req for i:l + l+1:j. add 1 to min to indicate split at ind l
bool ispalin(string s){
    int i=0, j=s.length()-1;
    while(i<j){
        if(s[i]!=s[j]){return false;}
        i++; j--;
    }
    return true;
}
//O(N^3)
int palin_partition(string str){
    int n = str.length();
    
    int dp[n][n];
    
    for(int i=0; i<n; i++){
        dp[i][i] = 0;
    }
    
    for(int k=2; k<=n; k++){
        for(int i=0, j=i+k-1; j<n; i++,j++){
            if(k==2){
                if(str[i]!=str[j]){
                    dp[i][j] = 1;
                }
                else{
                    dp[i][j]=0;
                }
            }
            else{
                string tmp = str.substr(i, k);
                if(ispalin(tmp)){
                    dp[i][j]=0;
                }
                else{
                    int min_split = INT_MAX;
                    for(int l=i; l<j; l++){
                        min_split = min(min_split, dp[i][l]+dp[l+1][j]);
                    }
                    dp[i][j] = min_split+1;
                }
            }
        }
    }
    return dp[0][n-1];
}

// O(N^2) - first we make a matrix that tells us if i:j is palin or not
// then frm 0th index we loop till n using i
    // if 0:i is a plain, then no splits req. count[i]=0
    // if 0:i isnt palin, then we try putting splits at every ind b/w 0 and i-1. this is done using j
    // for split at j, if j+1:i is a palin, then we need (splits req for 0:j + 1(at jth index)). thus count[j]+1
int palin_partition_best(string str){
    int n = str.length();
    bool palin[n][n];

    for(int i=0; i<n; i++){
        palin[i][i] = true;
    }

    for(int k = 2; k<=n; k++){
        for(int i=0,j=i+k-1; j<n; i++,j++){
            if(k==2){
                palin[i][j] = str[i]==str[j];
            }
            else{
                if(str[i]==str[j]){
                    palin[i][j] = palin[i+1][j-1];
                }
                else{
                    palin[i][j] = false;
                }
            }
        }
    }

    int count[n];
    for(int i=0; i<n; i++){
        if(palin[0][i]){
            count[i]=0;
        }
        else{
            count[i] = i;
            for(int j=0; j<i; j++){
                if(palin[j+1][i]){
                    count[i] = min(count[i], 1+count[j]);
                }
            }
        }
        
    }
    return count[n-1];
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<palin_partition(s);
    //palin_partition(s);
    return 0;
}