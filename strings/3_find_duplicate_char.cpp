#include<bits/stdc++.h>
using namespace std;

void code(string s){
    unordered_map<char, int> m;
    for(int i=0; i<s.length(); i++){
        m[s[i]]++;
    }
    cout<<"\nCount\n";
    for(auto i:m){
        if(i.second>1){
            cout<<i.first<<": "<<i.second<<endl;
        }
    }
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    code(s);
    return 0;
}