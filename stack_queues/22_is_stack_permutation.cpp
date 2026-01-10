#include<bits/stdc++.h>
using namespace std;

// Q - A stack permutation is a permutation of objects in the given input queue which is done by transferring elements from input queue to the output queue with the help of a stack and the built-in push and pop functions.
// Only dequeue from the input queue.
// Use inbuilt push, pop functions in the single stack.
// Stack and input queue must be empty at the end.
// Only enqueue to the output queue.

// basically we are given 2 arr. we have to tell whether its possible to get arr2 frm arr1 by popping frm arr1 and pushing into stack and then popping frm that stack. The seq of this popping and pushing is the main problem

// O(N^2), O(1)
bool code(int arr1[], int arr2[], int n){
    int same = -1, i;
    for(i=0; i<n; i++){
        if(arr1[i]==arr2[i]){
            int k = i-1;
            for(int j=same+1; j<i; j++){
                if(arr1[j]!=arr2[k]){
                    return false;
                }
                k--;
            }
            same = i;
        }
    }
    if(same!=n-1){
        int k = i-1;
        for(int j=same+1; j<i; j++){
            if(arr1[j]!=arr2[k]){
                return false;
            }
            k--;
        }
    }
    return true;
}

//O(N), O(N)
// push every elem
// pop when top of stack == arr2[j]
bool stack_perm(int arr1[], int arr2[], int n){
    stack<int> st;
    int j=0;
    for(int i=0; i<n; i++){
        st.push(arr1[i]);
        while(!st.empty() && st.top()==arr2[j]){
            j++;
            st.pop();
        }
    }
    // after exiting loop, we have covered all arr1 elem. Now we need to check if remaining elems in arr2 are present in st and in same order or not. We can do this using the while loop that was used abv. Instead we can use j==n as we inc j everytime we pop. We have entered n elems. Stack is empty when all elems are popped. for every pop, inc j. so at end j should be ==n. If not then return false;
    return j==n; 
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr1[n];
    cout<<"Enter array 1: ";
    for(int i=0; i<n; i++){
        cin>>arr1[i];
    }
    int arr2[n];
    cout<<"\nEnter array 2: ";
    for(int i=0; i<n; i++){
        cin>>arr2[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    if(stack_perm(arr1, arr2, n)){
        cout<<"\nyes";
    }
    else{
        cout<<"\nno";
    }
    return 0;
}