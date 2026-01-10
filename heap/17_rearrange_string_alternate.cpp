#include<bits/stdc++.h>
using namespace std;

string rearrangeString(string str){
    priority_queue<pair<int, char>> q;
    unordered_map<char, int> m;
    int n = str.length();
    for(int i=0; i<n; i++){
        m[str[i]]++;
    }
    
    for(auto i: m){
        q.push({i.second, i.first});
    }
    string res = "";
    while(q.size()>1){
        pair<int, char> t1, t2;
        t1 = q.top();
        q.pop();
        t2 = q.top();
        q.pop();
        res += t1.second;
        t1.first--;
        if(t1.first>0){q.push(t1);}
        res += t2.second;
        t2.first--;
        if(t2.first>0){q.push(t2);}
        
    }
    if(q.size()==1){
        if(q.top().first>1){
            return "-1";
        }
        else{
            res += q.top().second;
        }
    }
    // else if(t.size)
    return res;
}