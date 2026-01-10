#include<bits/stdc++.h>
using namespace std;

//Given an array of integers nums containing n + 1 integers where each integer is in the range [1, n] inclusive.
// There is only one repeated number in nums, return this repeated number.

// You must solve the problem without modifying the array nums and uses only constant extra space.

// below algo changes array
int findDuplicate(vector<int>& arr) {
    int n = arr.size();
    for(int i=0; i<n; i++){
        int ind = arr[i]%n;
        arr[ind]+=n;
    }
    
    for(int i=0; i<n; i++){
        if(arr[i]/n >=2){
            return i;
        }
    }
    return 0;
}

// best
int best(vector<int> arr){
    int s = arr[0], f=arr[0];
    do{
        s = arr[s];
        f = arr[arr[f]];
    }while(s!=f);

    f = arr[0];
    while(s!=f){
        s = arr[s];
        f = arr[f];
    }
    return s;
}