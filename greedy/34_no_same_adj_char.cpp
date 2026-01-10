#include<bits/stdc++.h>
using namespace std;
//Q - rearrange char s.t no 2 adjacent char are same.

// Logic - Use max heap. Push {freq, char}. 
// pop top 2, dcr freq and then push. 
bool adj(string s){
    int freq[26] = {0};
    int n = s.length();
    for(int i=0; i<n; i++){
        freq[s[i]-'a']++;
    }
    
    priority_queue<pair<int, char>> p;
    for(int i=0; i<26; i++){
        if(freq[i]>0){
            char c = i + 'a';
            p.push({freq[i], c});
        }
    }
    
    while(p.size()>0){
        pair<int, char> t1 = p.top();
        p.pop();
        if(p.size()==0){// If after popping 1 elem heap is empty, then its the only remaining elem 
            if(t1.first>1){// If freq > 1, then we'll have to use same elem for adj elem
                return false;
            }
            else{
                return true;
            }
        }
        else{
            pair<int, char> t2 = p.top();
            p.pop();
            t1.first--;
            t2.first--;
            if(t1.first>0){
                p.push(t1);
            }
            if(t2.first>0){
                p.push(t2);
            }
        }
    }
    
    return true;
}

int main() {
	int t;
	cin>>t;
	while(t>0){
	    t--;
	    string s;
	    cin>>s;
	    if(adj(s)){
	        cout<<"1\n";
	    }
	    else{
	        cout<<"0\n";
	    }
	}
	return 0;
}