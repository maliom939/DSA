#include<bits/stdc++.h>
using namespace std;

// Q - Given a string s1 and a string s2, write a snippet to say whether s2 is a rotation of s1? 

// add original string to itself. check if s2 is a substr of the new string or not. the new string would contain the rotated string as rotated string can be expresses as some suffix + prefix.
bool code(string s1, string s2){
    string s = s1 + s1;
    if(s.find(s2) != string::npos){
        return true;
    }
    return false;
}

int main(){
    string s1, s2;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    //getline(cin, s2);
    //cout<<code(s1, s2);
    if(code(s1, s2)){
        cout<<"\nyes";
    }
    else{
        cout<<"\nno";
    }
    return 0;
}