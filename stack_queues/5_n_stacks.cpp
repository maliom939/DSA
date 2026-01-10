#include<bits/stdc++.h>
using namespace std;

int free_ind=0; // use to store the index thats empty
// arr[] - stores the actual data
// top[] - stores the index of top of all stacks. initalized to -1 as all stacks intially have no top
// next_arr[] - if i'th elem in arr is filled, then it would store the index of elem prev to it in its stack
    // if i'th elem is empty, then it would store index of next free elem
    // initialized to next elem's ind(ith elem stores i+1). n-1th elem stores -1 as there arent any empty elems after it


bool isfull(){
    return free_ind !=-1; // if free_ind!=-1, that means we can use the free_ind'th elem for pushing
}

bool isempty(int top[], int sn){
    if(top[sn]==-1){ // if given sn(stack num) has no top, then its empty
        return true;
    }
    return false;
}

void push(int arr[], int top[], int next_arr[], int n, int sn, int val){
    if(isfull()){
        cout<<"\nStacks are full.";
        return;
    }
    int tmp = free_ind; // since we are filling the val in free_ind, we store the free_ind in tmp
    free_ind = next_arr[tmp]; // new free_ind would be the next free_ind available. this 'next'  is stored in next-arr[prev free_ind]
    next_arr[tmp] = top[sn]; // since we have pushed a val at 'tmp' index, next_arr should indicate the prev elem in that stack(which is the curr top and is no longer going to be top)
    top[sn] = tmp; // make tmp as new top
    arr[tmp] = val; // store val in arr
}

int pop(int arr[], int top[], int next_arr[], int n, int sn){
    if(isempty(top, sn)){
        cout<<"\nGiven Stack is empty";
        return -1;
    }
    int tmp = top[sn]; //store the index of top of given stack
    top[sn] = next_arr[top[sn]]; //the new top of stack would be the elem that was prev to curr top. this prev's index is stored in next_arr[curr top]
    next_arr[tmp] = free_ind; // since the tmp'th index is empty, its next should point to next free index
    free_ind = tmp; // since tmp'th index is free, its made the new free ind
    return arr[tmp];
}

int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int arr[n];
    
    int next_arr[n];
    for(int i=0; i<n-1; i++){
        next_arr[i] = i+1;
    }
    next_arr[n-1] = -1;

    int k;
    cout<<"\nEnter num of stacks: ";
    cin>>k;
    int top[k];
    memset(top, -1, sizeof(top));
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}