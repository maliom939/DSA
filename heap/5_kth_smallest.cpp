#include<bits/stdc++.h>
using namespace std;

// heap method - remove frm heap - k times. O(n(creation) + klogn(delete k elems))

int findKthLargest(vector<int>& nums, int k) {
    int n = nums.size();
    if(k<=(n/2)){
        priority_queue<int> q;
        for(auto i: nums){
            q.push(i);
        }
        for(int i=1; i<k; i++){
            q.pop();
        }
        return q.top();
    }
    else{
        k = n-k+1;
        priority_queue<int, vector<int>, greater<int>> q;
        for(auto i: nums){
            q.push(i);
        }
        for(int i=1; i<k; i++){
            q.pop();
        }
        return q.top();
    }
}



// quicksort method
int partition(vector<int> &arr, int l, int r){
    int piv = l;
    int i=l, j=r;
    while(i<=j){
        while(i<arr.size() && arr[i]<=arr[piv]){
            i++;
        }
        while(j>=0 && arr[piv]<arr[j]){
            j--;
        }
        if(i<j){
            swap(arr[i], arr[j]);
        }
    }
    
    swap(arr[piv], arr[j]);
    // cout<<j<<": "<<arr[j]<<"- ";
    // for(int k=l; k<=r; k++){
    //     cout<<arr[k]<<" ";
    // }
    // cout<<endl;
    return j;
}

int quickselect(vector<int> &arr, int k, int l, int r){
    if(l<=r){
        int p = partition(arr, l, r);
        int n = arr.size();
        if(n-p == k){return arr[p];}
        if(p<n-k){
            return quickselect(arr, k, p+1, r);
        }
        else{
            return quickselect(arr, k, l, p-1);
        }
    }
    return -1;
}
