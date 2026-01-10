#include<bits/stdc++.h>
using namespace std;

// Q - given an arr of 2*n +2 elems having n pairs and 2 unique elems. Find the 2 unique elems

// Logic - Let unique elems = a,b. find the xor of all. This would give a^b.
// find the any set bit in xor.
// split the array into 2 sets, 1 having elems that have that bit as set and others having that bit 0.
// since elems in pairs are same, all elems in a set would be some pairs + a unique elem. Find xor of elems in each set to get respective a,b

vector<int> singleNumber(vector<int> nums) {
    int res=0;
    for(auto i:nums){
        res = res ^ i;
    }
    
    // find set bit in xor
    int ind =0;
    while (ind < 32){
        if(res & 1<<ind){break;}
        else{
            ind++;
        }
    }
    
    vector<int>ans;
    int a=0,b=0;
    for(auto i: nums){
        if(1<<ind & i){ // if req bit is set in ith elem of arr, add it to set 'a'. find its xor 
            a =a ^ i;
        }
        else{// if req bit is reset in ith elem of arr, add it to set 'b'. find its xor 
            b = b ^ i;
        }
    }
    ans.push_back(a);
    ans.push_back(b);
    if(a>b){
        swap(ans[0], ans[1]);
    }
    
    return ans;
}



