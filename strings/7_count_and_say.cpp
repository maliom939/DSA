#include<bits/stdc++.h>
using namespace std;

void countAndSay(int n) {
    //unordered_map<char, int> m;
    string s = "1";
    //m[s[0]] = 1;
    
    for(int i=2; i<=n; i++){

        string tmp="";
        s = s+'$';
        int count=1;
        for(int j=1; j<s.length(); j++){
            if(s[j]!=s[j-1]){
                tmp = tmp + to_string(count) + s[j-1];
                count=1;
            }
            else{
                count++;
            }
        }
        s = tmp;        
        //cout<<i<<": "<<s<<endl;
    }
    //return s;
}

int main(){
    int n;
    cin>>n;
    countAndSay(n);
    return 0;
}