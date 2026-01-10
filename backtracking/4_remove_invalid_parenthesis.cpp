#include<bits/stdc++.h>
using namespace std;

// Q - given a string, return all valid parenthesis of MAX length(min removals). char other than '(,)' are to be ignored

// Logic - find min number of char that need to be removed. Then for every bracket, remove it and recurse it till min number of removals is matched. Then checked if obtained string is valid or not.

int valid(string s){// returns number of invalid char that cause invalid char
    stack<char> st;
    for(int i=0; i<s.length(); i++){
        if(s[i]=='('){// if '(' push
            st.push(s[i]);
        }
        else if(s[i]==')'){
            if(!st.empty() && st.top() == '('){// if ')' and top is '(', then pop '(' as theres a match
                st.pop();
            }
            else{// if abv condition isnt satisified, then theres an error
                st.push(s[i]);
            }
        }
    }
    
    return st.size(); // if num('(') > num(')'), then the extra '(' would be in stack. Thus returning stack size covers both probs
}

vector<string> res;
unordered_set<string> st;
void code(string s, int num_removals, unordered_map<string, bool> &mp){// 
    if(mp[s]){return;}
    
    mp[s] = true;
    
    if(num_removals==0){// if num_removals =0, then check if string is valid or not
        if(valid(s)==0 && st.find(s) == st.end()){
            st.insert(s);
            res.push_back(s);
        }
        return;
    }
    for(int i=0; i<s.length(); i++){// remove every bracket and recurse 
        if(s[i]=='(' || s[i]==')'){
            string tmp = s.substr(0, i);
            tmp+= s.substr(i+1);
            code(tmp, num_removals-1, mp);// dcr num_removals to indicate that a bracket was removed.
        }
        
    }
}

vector<string> removeInvalidParentheses(string s) {
    int min_remove = valid(s);
    unordered_map<string, bool> mp;
    code(s, min_remove, mp);
    return res;
}