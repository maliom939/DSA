#include<bits/stdc++.h>
using namespace std;

void code(string s){
    set<string> set;
    int n =s.length();

    // for(int i=0; i<n; i++){
    //     for(int j=i; j<n; j++){
    //         for(int k=i; k<=j; k++){

    //         }
    //     }
    // }

    for(int i=0; i<pow(2, n); i++){
        string tmp = "";
        for(int j=0; j<n; j++){
            if(i & 1<<j){
                tmp = tmp + s[j];
            }
        }
        if(tmp!=""){
            set.insert(tmp);
        }
        
    }

    cout<<"\nSubseq\n";
    for(auto i: set){
        cout<<i<<endl;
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