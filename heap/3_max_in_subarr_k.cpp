#include<bits/stdc++.h>
using namespace std;

// Q - given an array, find max elem in every subarr of size k

// Logic - 
// let ---x--- indicate curr subarr. if x is the max, then all elems b4 it dont matter cause in next subarr max>=x. the elems after x matter as they might be max in next subarr
// so everytime we get a max elem, we remove all elems b4 it. if elem isnt max, then we remove those elems which occur b4 it and are smaller than it. We cant use heap for this. Its better to use double linked list.
// when removing shifting window,the elems thats discarded is compared with list_front. if its equal to list_front (means its the max elem), then we pop it. Else we dont do anything as its already popped as its not list_front(max of curr subarr)

vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    if(k==1){return nums;}
    
    vector<int> res;
    list<int> pq;

    // Initialization - while pushing, remove all elems smaller than it
    pq.push_front(nums[0]);
    for(int i=1; i<k; i++){
        while(!pq.empty() && pq.back() < nums[i]){
            pq.pop_back();
        }
        pq.push_back(nums[i]);
        // max_elem = max(max_elem, nums[i]);
    }
    
    res.push_back(pq.front());
    // pq.push(max_elem);
    
    if(pq.front() == nums[0]){pq.pop_front();} // remove start of 1st window
    
    for(int i=1; i+k-1<nums.size(); i++){
        while(!pq.empty() && pq.back()<nums[i+k-1]){ // remove all prev small elems.
            pq.pop_back();
        }
        pq.push_back(nums[i+k-1]);
        res.push_back(pq.front());
        if(pq.front() == nums[i]){
            pq.pop_front();
        }
    }
    return res;
}