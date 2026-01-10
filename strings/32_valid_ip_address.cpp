#include<bits/stdc++.h>
using namespace std;

bool is_valid(string s){
    if(s.length()>3 || s.length()<=0){
        return false;
    }
    if(s[0]=='0' && s.length()>1){
        return false;
    }
    if(stoi(s)>255){
        return false;
    }
    return true;
}

void code(string s, int i, int c, vector<string> &res, string ans){
    if(3-c > s.length() - i){return;}
    if(c==3){
        if(is_valid(s.substr(i, s.length()-i))){
            res.push_back(ans + s.substr(i, s.length()-i));
        }
        return;
    }
    if(is_valid(s.substr(i, 1))){
        code(s, i+1, c+1, res, ans + s.substr(i, 1) + ".");
    }

    if(is_valid(s.substr(i, 2))){
        code(s, i+2, c+1, res, ans + s.substr(i, 2) + ".");
    }

    if(is_valid(s.substr(i,3))){
        code(s, i+3, c+1, res, ans + s.substr(i, 3)  + ".");
    }
}

void ip(string s){
    vector<string> res;
    if(s.length()>12){
        cout<<"Cant make ip address";
    }
    code(s, 0, 0, res, "");
    //cout<<"Hello2\n";

    for(auto i:res){
        cout<<i<<endl;
    }
    //cout<<"Hello3\n";
}
int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    ip(s);
    return 0;
}