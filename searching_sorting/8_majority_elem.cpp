#include<bits/stdc++.h>
using namespace std;

// Q - Given an array A of N elements. Find the majority element in the array. A majority element in an array A of size N is an element that appears more than N/2 times in the array.

// logic - check arrays folder for majority n/2
int majorityElement(int arr[], int n){
    int curr=arr[0], freq=1;
    for(int i=1; i<n; i++){
        if(arr[i]==curr){
            freq++;
        }
        else{
            freq--;
            if(freq==0){
                curr = arr[i];
                freq = 1;
            }
        }
    }
    freq=0;
    for(int i=0; i<n; i++){
        if(curr==arr[i]){
            freq++;
        }
    }
    
    if(freq>n/2){
        return curr;
    }
    return -1;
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