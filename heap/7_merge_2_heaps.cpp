#include<bits/stdc++.h>
using namespace std;

// Q - merge 2 heaps

// logic - put all elems in a vector. then use heapify logic
// DONT use 2 pointer approach as there can be elements greater than parent at the 2 pointers.

void heapify(vector<int> &arr, int k){
    int l=2*k+1, r=2*k+2;
    int res=k;
    if(l<arr.size() && arr[res]<arr[l]){
        res = l;
    }
    if(r<arr.size() && arr[res]<arr[r]){
        res = r;
    }
    if(res!=k){
        swap(arr[res], arr[k]);
        heapify(arr, res);
    }
}

vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
    vector<int> res;
    for(auto i: a){
        res.push_back(i);
    }
    for(auto j: b){
        res.push_back(j);
    }
    
    for(int i=res.size()/2 - 1; i>=0; i--){
        heapify(res, i);
    }
    return res;
}