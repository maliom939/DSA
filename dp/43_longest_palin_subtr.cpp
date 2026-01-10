#include<bits/stdc++.h>
using namespace std;

int lps(string s, int i, int j){
    // string res = "";
    if(s=="" || i>j){return 0;}
    while(i>=0 && j<s.length() && s[i]==s[j]){
        // res = s[i] + res + s[j];
        i--; j++;
    }
    return j-i-1;
}

string longestPalindrome(string s) {
    int start=0, max_len = 0;
    int n = s.length();
    for(int i=0; i<n; i++){
        int s1 = lps(s, i, i);
        int s2 = lps(s, i, i+1);
        if(s1>s2){
            if(max_len<s1){
                start = i- s1/2;
                max_len = s1;
            }
        }
        else{
            if(max_len<s2){
                start = i- s2/2 + 1;
                max_len = s2;
            }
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
    // code(s);
    return 0;
}