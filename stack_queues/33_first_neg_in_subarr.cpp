#include<bits/stdc++.h>
using namespace std;

// Q - Given an array A[] of size N and a positive integer K, find the first negative integer for each and every window(contiguous subarray) of size K.

// Sliding window - 
    // maintain a list that stores -ive elems acc to their order
    // while size of window != k, expand window and push -ive elems in list
    // when window size == k, we check the front of list as it contains the last -ive elem.
    // if ith elem == front of list, we pop front elem at end as we are going to do i++ for trying next window
void code1(int arr[], int n, int k){
    list<int> l;
    vector<int> res;
    int j=0;
    for(int i=0; i+k-1<n; i++){
        while(j-i+1<k){
            if(arr[j]<0){
                l.push_back(arr[j]);
            }
            j++;
        }
        if(j-i+1==k){
            if(arr[j]<0){// consider the j'th elem as its also in window
                l.push_back(arr[j]);
                j++;
            }
            if(l.empty()){
                res.push_back(0);
            }
            else{
                res.push_back(l.front());
            }
            if(arr[i]==l.front()){
                l.pop_front();
            }
        }
    }
    // return res;
}

// use a queue to store indexes of all -ive elems
// then pop all indexes that occur b4 i'th elem as they arent in window i:i+k and also wont be further windows
// after popping if queue isnt empty, then that means the front was the 1st -ive num on or after i 
void code2(int arr[], int n, int k){
    queue<int> q;
    for(int i=0; i<n; i++){
        if(arr[i]<0){
            q.push(i);
        }
    }
    
    vector<int> res;
    for(int i=0; i+k-1<n; i++){
        while(!q.empty() && q.front()<i){
            q.pop();
        }
        if(q.empty() || i+k-1<q.front()){
            res.push_back(0);
        }
        else{
            res.push_back(arr[q.front()]);
        }
    }
    // return res;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}