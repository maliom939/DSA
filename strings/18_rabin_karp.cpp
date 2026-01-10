#include<bits/stdc++.h>
using namespace std;

int rabin_karp(string txt, string pat) {
    int base = 256;
    int mod = 101;

    if(pat.length()==0){
        return 0;
    }
    if(pat.length()>txt.length()){
        return -1;
    }
    
    int h=1;
    for(int i=0; i<pat.length()-1; i++){// calculate h. its used to find next text_hash
        h = (h*base)%mod;
    }

    // formula for curr_hash - (prev_hash*base + curr char) %mod
    int pat_hash = 0, txt_hash = 0;
    for(int i=0; i<pat.length(); i++){// find pat_hash and txt_hash upto pat len.
        pat_hash = (base*pat_hash + pat[i]) % mod;
        txt_hash = (base*txt_hash + txt[i]) % mod;
    }

    int ans=0;
    for(int i=0; i<=txt.length()-pat.length(); i++){// i can go frm 0 to txt_len-pat_len where i represents start of pat in txt
        if(pat_hash == txt_hash){
            int j;
            for(j=0; j<pat.length(); j++){
                if(txt[i+j]!=pat[j]){
                    break;
                }
            }
            if(j==pat.length()){
                return i;
            }
        }
        // eg- if txt = 1234 and prev_hash's pat was 123. to get curr_hash's pat as 234, we do 123 - 1*(100) + 4 
        // formula for curr_hash = ((prev_hash - start of prev_hash's char * h)*base + curr char) %mod
        if(i< txt.length()-pat.length()){
            txt_hash = (base*(txt_hash - txt[i]*h) + txt[i+pat.length()])%mod;

            if(txt_hash<0){
                txt_hash += mod;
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
    if(rabin_karp(s1, s2)>=0){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;
}