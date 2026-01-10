#include<bits/stdc++.h>
using namespace std;

// Q - Given a number n, find the smallest number that has same set of digits as n and is greater than n. If n is the greatest possible number with its set of digits, then print “not possible”.

void code(string s){
    int n =s.length();
    int i=n-1;
    while(i>0 && s[i-1]>s[i]){
        i--;
    }
    i--;
    if(i<0){cout<<"\nNot Possible"; return;}

    int j=n-1;
    if(i>=0){
        while(j>=0 && s[j]<s[i]){
            j--;
        }
        if(j>=0){
            swap(s[j], s[i]);
        }
    }
    sort(s.begin()+i+1, s.end());
    cout<<"\nNext perm: "<<s<<endl;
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