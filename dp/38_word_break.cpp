#include<bits/stdc++.h>
using namespace std;

// Q - Given a string A and a dictionary of n words B, find out if A can be segmented into a space-separated sequence of dictionary words. Note: From the dictionary B each word can be taken any number of times and in any order.

// dp recursive

int word_break_dp(string s, unordered_map<string, int> &dp, unordered_set<string> st){
    int n = s.length();
    if(n==0){return 1;}// empty string - yes
    if(dp[s]!=0){return dp[s];}// dp[s] can be 1,0,-1. 1->string s can be broken . -1-> string s cant be broken. 0->not decided anything abt string s

    for(int k=1; k<=n; k++){

        string tmp = s.substr(0, k);// consider each PREFIX of string s 

        // here we are passing substring of a string into function. so it covers the whole search space
        if(st.find(tmp)!=st.end() && word_break_dp(s.substr(k, n-k), dp, st)==1){// if its present in dictionary and rest k:n-k part of string can be broken, then while string s can be broken
            dp[s]=1;
            return 1;
        }
    }
    dp[s]=-1;
    return -1;
}

void code(string s, vector<string> dict){
    unordered_set<string> st;// put dictionary into a set for quick access
    for(auto i:dict){
        st.insert(i);
    }
    unordered_map<string, int> dp;
    if(word_break_dp(s, dp, st)>0){
        cout<<"\nYes";
    }
    else{
        cout<<"\nNo";
    }
}


bool wordBreak(string s, vector<string>& wordDict) {
    int n = s.length();
    unordered_set<string> m;
    for(auto i:wordDict){
        m.insert(i);
    }
    
    
    bool dp[n][n];
    memset(dp, false, sizeof(dp));
    
    for(int i=0; i<n; i++){
        string tmp{s[i]};
        if(m.find(tmp)!=m.end()){
            dp[i][i] = true;
        }
        else{
            dp[i][i]=false;
        }
    }
    
    for(int i=n-2; i>=0; i--){
        for(int j=i+1; j<n; j++){
            if(dp[j][n-1]){
                if(m.find(s.substr(i, j-i))!=m.end()){
                    dp[i][j] = true;
                }
            }
            
        }
        if(m.find(s.substr(i, n-i))!=m.end()){
            dp[i][n-1]=true;
        }
    }
    return dp[0][n-1];
}

// get total combinations of words

//basically get a substring and check if it exists in set or not
// if it exists and its start is frm 0 then add 1 to dp[k]
// else add dp[i-1] to dp[k] -> dp[i-1] - no. of ways of dividing 0:i-1 st all substring exist in set.
bool solve(string s, unordered_set<string> st){
    int dp[s.length()];
    memset(dp, 0, sizeof(dp));

    for(int k=0; k<s.length(); k++){// k represent end index
        for(int i=0; i<=k; i++){// i represents start index
            string curr = s.substr(i, k-i+1);// get string fmr i:k
            if(st.find(curr)!=st.end()){// if it exists in dictionary
                if(i>0){// if 0:i exists, then add total combinations possible of the 0:i-1 words
                    dp[k] += dp[i-1];
                }
                else{
                    dp[k] += 1;
                }
            }
        }
    }

    return dp[s.length()-1]>0;
}

int main(){
    string s;
    // cout<<"Enter string\n";
    // cin>>s;
    s = "leetcode";
    // int n;
    // cout<<"\nEnter n: ";
    // cin>>n;
    vector<string>arr;
    //arr = {"cats","dog","sand","and","cat"};
    arr = {"leet","code"};
    //cout<<"Enter array elems: ";
    // for(int i=0; i<n; i++){
    //     string x;
    //     cin>>x;
    //     arr.push_back(x);
    // }
    //getline(cin, s);
    //cout<<code(s);
    // code(s, arr);

    // unordered_set<string> st;// put dictionary into a set for quick access
    // for(auto i:arr){
    //     st.insert(i);
    // }

    if(wordBreak(s, arr)>0){
        cout<<"\nYes";
    }
    else{
        cout<<"\nNo";
    }

    return 0;
}