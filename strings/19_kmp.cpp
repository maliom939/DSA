#include<bits/stdc++.h>
using namespace std;

//https://www.youtube.com/watch?v=JoF0Z7nVSrA


// pat[i] tells how much to skip
void find_lps(string pat, int lps[]){
    int n = pat.length();
    lps[0] = 0;
    int j=0, i=1;
    while(i<n){
        if(pat[i]==pat[j]){ // if pat[i]==pat[j], then lps[i] = j+1 (this means that prefix of len j+1 == suffix of len j+1 in substr 0:i), j points to prev end of suffix.(lps[0]=0, lps[1]=1(j+1)])
            j++;
            lps[i] = j;
            i++;
        }
        else if(j>0){// if not equal, then we check if 
            j = lps[j-1];
        }
        else{
            lps[i]=0;
            i++;
        }
    }
}

int code(string txt, string pat){
    if(pat.length()==0){return 0;}
    if(txt.length()<pat.length()){return -1;}

    int lps[pat.length()];
    find_lps(pat, lps);

    int i=0;
    int j=0;

    int m = txt.length(), n = pat.length();

    while(i<m){
        if(txt[i]==pat[j]){
            i++;
            j++;
            if(j==n){
                return i-j; 
            }
        }
        else if(i<m && txt[i]!=pat[j]){// if not equal, then j = 
            if(j>0){
                j = lps[j-1];
            }
            else{
                i++;
            }
        }

    }
    return -1;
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
    code(s1, s2);
    return 0;
}