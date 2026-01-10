#include <bits/stdc++.h>
using namespace std;

// Q - given a string, reorganize it s.t there are alternating letters. If not possible, return ""

// logic - Find frq of each elem. Store it in max heap. Remove top 2 elem, add them to result string, dcr their freq and add them to heap
// If only 1 elem in heap and its freq>1, then return ""

typedef pair<int, char> pi;

string reorganizeString(string s) {
    int f[26] = {0};
    
    for(auto i: s){
        f[i-'a']++;
    }
    
    priority_queue<pi> q;
    
    for(int i=0; i<26; i++){
        if(f[i]!=0){
            q.push({f[i], i+'a'});
        }
    }
    
    string res = "";
    while(!q.empty()){
        pi t1 = q.top();
        q.pop();
        if(!q.empty()){
            pi t2 = q.top();
            q.pop();
            res += t1.second;
            res += t2.second;
            t1.first--;
            t2.first--;
            if(t1.first>0){
                q.push(t1);
            }
            if(t2.first>0){
                q.push(t2);
            }
        }
        else{
            if(t1.first>1){
                return "";
            }
            else{
                res += t1.second;
                return res;
            }
        }
    }
    
    return res;
}