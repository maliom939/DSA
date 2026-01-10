#include<bits/stdc++.h>
using namespace std;

// lps[i] tells len of prefix thats also a suffix upto ind i.
// lps[2*n+1] - will tell upto 2*n+1 which prefix is suffix.
// Since tmp = s+$+rev(s) (rev(s) means start of s will be at end of tmp). Thus lps[2*n+1] will tell how much of prefix(start of string) matches suffix(rev of s that also incl start)
// add '$' in middle so that lps is calc only till char b4 $(if $ isnt incl, then lps[2*n] might be >n) 
int code(string s){
    string revstr = s;
    reverse(revstr.begin(), revstr.end());
    string tmp = s + "$" + revstr;
    
    int lps[tmp.length()];
    lps[0]=0;
    int j=0, i=1;
    while(i<tmp.length()){
        if(tmp[i]==tmp[j]){
            j++;
            lps[i]=j;
            i++;
        }
        else if(j>0){
            j = lps[j-1];
        }
        else{
            j = 0;
            lps[i]=j;
            i++;
        }
    }

    return s.length() - lps[tmp.length()-1];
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