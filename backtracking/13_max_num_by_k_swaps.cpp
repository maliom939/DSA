#include<bits/stdc++.h>
using namespace std;

// Q - given a num(in string form), find max num that can be acheived after doing k swaps of digits

// logic - do normal traversal thats done to generate all permutations. But do this only when elem to be replaced > curr elem

string res="";

void travel(string s, int i, int t, int lim){
    if(i==s.length() || t==lim){ // if end of string is reached or if max swaps are done, return
        if(s.compare(res)>0){
            res = s;
        }
        return;
    }
    travel(s, i+1, t, lim); // call travel by selecting ith elem
    for(int k=i+1; k<s.length(); k++){
        if(s[k]>s[i]){ // if elem to swap is > ith elem. This is done cause i will always start frm 0. so we'll be travelling frm left to right. so i will always be < k. any kth elem after i, thats greater than ith, would make a larger num if swapped
            swap(s[k], s[i]);
            travel(s, i+1, t+1, lim);
            swap(s[k], s[i]);
        }
    }
}

string findMaximumNum(string s, int k){
    res = s;
    travel(s, 0, 0, k);
    return res;
}