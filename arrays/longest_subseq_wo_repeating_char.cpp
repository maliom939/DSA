#include<bits/stdc++.h>
using namespace std;

// Q - given a string, find the longest subseq not having any repeating char

// O(2N), O(N) - maintain left, right pointers. each time we encounter a char not in the set, push it and move right. if curr char is in map, then we shift left pointer to right and remove the char frm set until curr char isnt in set. now push the curr char in set.
void longest_subseq_wo_repeating_char(string a){
    int l=0, r=0;
    set<char> s;
    int max_len=0, len=0;
    for(r=0; r<a.length(); r++){
        if(s.find(a[r])==s.end()){
            len++;
            s.insert(a[r]);
            max_len = max(max_len, len);
        }
        else{
            while(a[l]!=a[r]){
                s.erase(s.find(a[l]));
                l++;
            }
            s.erase(s.find(a[l]));
            l++;
            s.insert(a[r]);
            len = r-l+1;
            max_len = max(max_len, len);
        }
    }
    cout<<max_len;
}

// O(N), O(N) - same as abv. but instead of moving left pointer right, we set left pointer to the char after curr_char in MAP(not at right pointer). This is done using a map instead of set. we store the char along with index of its occurence. if char already present in map and its index is greater than left(this cond is vvi), then we simply change the index of char to right and also change left pointer as mentioned prev.
void longest_subseq_wo_repeating_char_best(string a){
    int l=0, r;
    int len=0, max_len=0;
    unordered_map<char, int> m;
    for(r=0; r<a.length(); r++){
        if(m.find(a[r])!=m.end() && l<=m[a[r]]){
            int k = m[a[r]]; // get index of the elem thats present in map
            l = k+1;
            m[a[r]] = r;
            len = r-l+1;
            max_len = max(max_len, len);
        }
        else{ // if not present in map
            m[a[r]] = r;
            len = r-l+1;
            max_len = max(max_len, len);
        }
    }
    cout<<max_len;
}

int main(){
    string a;
    cin>>a;
    longest_subseq_wo_repeating_char_best(a);
    return 0;
}