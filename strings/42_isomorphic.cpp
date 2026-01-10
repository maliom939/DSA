#include<bits/stdc++.h>
using namespace std;

// Q - Given two strings 'str1' and 'str2', check if these two strings are isomorphic to each other.
// Two strings str1 and str2 are called isomorphic if there is a one to one mapping possible for every character of str1 to every character of str2 while PRESERVING THE ORDER.
// Note: All occurrences of every character in ‘str1’ should map to the same character in ‘str2’
// basically chk if mapping of every elem remains same or not

bool areIsomorphic(string str1, string str2)
{
    int m = str1.length(), n = str2.length();
    if(m!=n){
        return false;
    }
    
    int mp1[256];
    memset(mp1, -1, sizeof(mp1));
    int mp2[256];
    memset(mp2, -1, sizeof(mp2));
    
    // start filling char arrays of respective string with its matching. if matching already exists chk if its the same or not
    for(int i=0; i<n; i++){
        if(mp1[str1[i]]==-1){
            if(mp2[str2[i]]==-1){
                mp1[str1[i]] = str2[i];
                mp2[str2[i]] = str1[i];
            }
            else{
                return false;
            }
        }
        else{
            if(mp1[str1[i]]!= str2[i]){
                return false;
            }
            if(mp2[str2[i]]!= str1[i]){
                return false;
            }
        }
    }
    return true;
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
    areIsomorphic(s1, s2);
    return 0;
}