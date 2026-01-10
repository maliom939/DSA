#include<bits/stdc++.h>
using namespace std;

// Q - Given a string s of lowercase alphabets and a number k, the task is to print the minimum value of the string after removal of ‘k’ characters. The value of a string is defined as the sum of squares of the count of each distinct character.

// find freq of each elem. Then push each freq into max heap. Keep popping the top, dcr it and then pushing it. DO this for k times. At end find sum of squares of all freq
int minValue(string s, int k){
    int freq[26]={0};
    int n = s.length();
    for(int i=0; i<n; i++){
        freq[s[i]-'a']++;
    }
    
    priority_queue<int> q;
    for(int i=0; i<26; i++){
        if(freq[i]!=0){
            q.push(freq[i]);
        }
    }
    
    for(int i=0; i<k; i++){
        // int max_freq = 0, max_ind=0;
        // for(int j=0; j<26; j++){
        //     if(max_freq<freq[j]){
        //         max_freq = freq[j];
        //         max_ind = j;
        //     }
        // }
        // freq[max_ind]--;
        
        int f = q.top();
        q.pop();
        f--;
        q.push(f);
    }
    
    int res=0;
    while(!q.empty()){
        res+= q.top()*q.top();
        q.pop();
    }
    return res;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    // code(s);
    return 0;
}