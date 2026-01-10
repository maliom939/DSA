#include<bits/stdc++.h>
using namespace std;

// Q - Given two strings S and P. Find the smallest window in the string S consisting of all the characters(including duplicates) of the string P.  Return "-1" in case there is no such window present. In case there are multiple such windows of same length, return the one with the least starting index.

// similar to the smallest_distinct_window ques.
// store the freq of char of string p in a map p_map. and len of p in p_len
// strt frm left expand till the curr_len <= p_len. 
string smallestWindow (string s, string p)
{
    unordered_map<char, int> p_map;
    int p_len = p.length();
    for(auto i: p){
        //len++;
        p_map[i]++;
    }
    
    unordered_map<char, int> count;
    int i=0, j=0, min_len = INT_MAX, curr_len=0;// curr_len indicates the number of char frm p that are present in window i:j
    string res = "-1";
    while(i<=j && j<s.length()){
        while(j<s.length() && curr_len<p_len){
            if(p_map.find(s[j])!=p_map.end()){// if jth elem is present in p
                count[s[j]]++;
                if(count[s[j]] <= p_map[s[j]]){ // its freq in i:j is less than that in p, then we can expand 
                    curr_len++;
                }// if count[s[j]] > p_map[s[j]], then we shouldnt inc curr_len. since curr_len indicates the req number of char frm 'p' that are present in window i:j. count[s[j]] > p_map[s[j]] means that in the window freq of s[j] is greater than its freq in 'p'. since we dont care abt extra elems in the window, we dont inc curr_len
            }
            
            j++;
        }
        
        while(i<=j && curr_len==p_len){
            //cout<<"hello1\n";
            if(j-i<min_len){// j was inc in prev loop. so window is frm i:j-1
                //cout<<"hello\n";
                res = s.substr(i, j-i);
                min_len = j-i;
            }
            
            if(p_map.find(s[i])!=p_map.end()){
                count[s[i]]--;
                if(count[s[i]] < p_map[s[i]]){// if freq of s[i] in window < freq in 'p', then curr_len should be dec
                    curr_len--;
                }
            }
            
            i++;
        }
        //cout<<i<<" "<<j<<" "<<curr<<" "<<len<<endl;
        
    }
    // this is used to cover the window wherein j reached the end of 's' but there could be possible soln b/w i:j
    while(i<=j && curr_len==p_len){
        if(j-i<min_len){
            //cout<<"hello\n";
            res = s.substr(i, j-i);
            min_len = j-i;
        }
        if(p_map.find(s[i])!=p_map.end()){
            count[s[i]]--;
            if(count[s[i]] < p_map[s[i]]){
                curr_len--;
            }
        }
        
        i++;
    }
    return res;
}


int main(){
    string s1, s2;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    cout<<smallestWindow(s1, s2);
    //getline(cin, s2);
    //cout<<code(s1, s2);
    //code(s1, s2);
    return 0;
}