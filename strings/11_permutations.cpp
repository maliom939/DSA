#include<bits/stdc++.h>
using namespace std;

void perms(string s, int l, vector<string> &vec){
    if(l==s.length()-1){
        vec.push_back(s);
        return;
    }
    
    sort(s.begin()+l, s.end());
    for(int i=l; i<s.length(); i++){
        swap(s[l], s[i]);
        perms(s, l+1, vec);
        swap(s[l],s[i]);
    }
}

void find_permutation(string S)
{
    vector<string> res;
    //sort(S.begin(), S.end());

    cout<<"\nstring: "<<S;
    perms(S, 0, res);

    cout<<"\nPerms\n";
    for(auto i:res){
        cout<<i<<endl;
    }
    //return res;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    find_permutation(s);
    return 0;
}