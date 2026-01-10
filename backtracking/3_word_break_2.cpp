#include<bits/stdc++.h>
using namespace std;

// Q - given a string s and a dictionary. Find all possible ways to make that string. We can use 1 dict word multiple times.

// This ISNT the OPTIMIZED APPROACH. OPTIMIZED USES TRIE

void code(string s, string t, int n, vector<string> dict, vector<string> &ans){
    if(s.length()==0){
        ans.push_back(t.substr(0, t.length()-1));
        return;
    }
    
    for(int i=0; i<n; i++){
        string sub = s.substr(0, dict[i].length());// get substr of dict[i].len
        if(sub == dict[i]){// compare substr with dict item.
            sub = s.substr(dict[i].length());
            string tmp = t;
            tmp += dict[i];
            tmp += " ";
            code(sub, tmp, n, dict, ans);
        }
    }
}

vector<string> wordBreak(int n, vector<string>& dict, string s)
{
    vector<string> res;
    string t = "";
    code(s, t, n, dict, res);
    return res;
}