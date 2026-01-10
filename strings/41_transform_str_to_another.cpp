#include<bits/stdc++.h>
using namespace std;

// Q - Given two strings A and B, the task is to convert A to B if possible. The only operation allowed is to put any character from A and insert it at front. Find if it’s possible to convert the string. If yes, then output minimum no. of operations required for transformation.

// 1st chk if length is same and if there are same char with same freq or not.
// taking a char and putting it at front is basically rotating frm start:char.
// we start frm end. if s1[i]!=s2[j], then we have to rotate s1 till s1[i]==s[j]. no. of rotations for j'th char when theres a mismatch = dist b/w index of corresponding char in s1 and curr char at jth index in s2
// do this for every elem
int code(string s1, string s2){
    int m = s1.length(), n = s2.length();
    if(m!=n){return -1;}

    int count[256];
    memset(count, 0, sizeof(count));

    for(int i=0; i<n; i++){
        count[s1[i]]++;
    }
    for(int i=0; i<n; i++){
        count[s2[i]]--;
    }
    for(int i=0; i<256; i++){
        if(count[i]!=0){return -1;}
    }

    int i=n-1, j=n-1;
    int res = 0;

    while(i>=0 && j>=0){
        if(s1[i]!=s2[j]){
            res++;
            i--;
        }
        else{
            i--;
            j--;
        }
    }

    return res;
}

int main(){
    string s1, s2;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    //getline(cin, s2);
    cout<<code(s1, s2);
    //code(s1, s2);
    return 0;
}