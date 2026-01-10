#include<bits/stdc++.h>
using namespace std;

void code(string s){
    int count0=0, count1=0, count=0;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='0'){
            count0++;
        }
        else{
            count1++;
        }

        if(count1==count0){
            count++;
            count1=count0=0;
        }
    }

    if(count1>0 || count0>0){
        cout<<"-1";
    }
    else{
        cout<<count;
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