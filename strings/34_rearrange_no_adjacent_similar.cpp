#include<bits/stdc++.h>
using namespace std;

// Q - Given a string s, rearrange the characters of s so that any two adjacent characters are not the same.Return any possible rearrangement of s or return "" if not possible.

// string wont be able to rearrange if freq of max occurring elem > n-freq+1
// the abv formula isnt necessary. code works without it

// if its possible, then store the char, freq in maxheap. remove top 2 elems and then add to result.
// do this till maxheap size <=1. if its 1, then add last elem only if its freq==1. if its freq>1, that means we could have to attach it more than once to end and thus it would violate the condition

typedef pair<char, int> pd;

struct compare {
    bool operator()(pair<char, int> const& a, pair<char, int> const& b){
        return a.second < b.second;
    }
};

class Solution {
public:
    string reorganizeString(string s) {
        priority_queue<pd, vector<pd>, compare> pq;
        unordered_map<char, int> m;
        int max_elem=INT_MIN;
        for(auto i:s){
            m[i]++;
            max_elem = max(max_elem, m[i]);
        }
        
        if(max_elem> s.length()-max_elem+1){
            return "";
        }
        
        for(auto i: m){
            pq.push(i);
        }
        
        string res = "";
        while(pq.size()>1){
            pair<char, int> tmp1 = pq.top();
            pq.pop();
            pair<char, int> tmp2 = pq.top();
            pq.pop();
            
            res = res + tmp1.first + tmp2.first;
            tmp1.second--;
            tmp2.second--;
            if(tmp1.second>0){
                pq.push(tmp1);
            }
            if(tmp2.second>0){
                pq.push(tmp2);
            }
        }
        
        if(!pq.empty()){
            if(pq.top().second>1){
                return "";
            }
            else{
                res = res + pq.top().first;
            }
        }
        return res;
    }
};

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    //code(s);
    return 0;
}