#include<bits/stdc++.h>
using namespace std;

//Q - Given an array of numbers, return true if given array can represent preorder traversal of a Binary Search Tree, else return false.

// O(N^2), O(N) - preorder - NLR. so right subtree of an elem shouldnt contain an elem smaller than curr root
// so we 1st get the 1st node greater than curr root(NGE - next greater elem). then we loop to its right to check if theres any elem smaller than root. if such elem is found, then return false
// NOT SURE ABT THIS ALGO
bool chk_val_pre(int arr[], int n){
    stack<int> st;
    int nge[n];
    nge[n-1] = n;
    st.push(n-1);
    for(int i=n-2; i>=0; i--){
        while(!st.empty() && arr[st.top()]<arr[i]){
            st.pop();
        }
        if(st.empty()){
            nge[i] = n;
            st.push(i);
        }
        else{
            nge[i] = st.top();
            st.push(i);
        }
    }

    cout<<"\nnge: ";
    for(int i=0; i<n; i++){cout<<nge[i]<<" ";}

    for(int i=0; i<n-1; i++){
        int curr_elem = arr[i];
        for(int j=nge[i]; j<n; j++){
            if(arr[j]<arr[i]){
                return false;
            }
        }
    }
    return true;
}


// O(N), O(N) - https://www.youtube.com/watch?v=EWrSxJ7-Rdc
bool check_valid_preorder(int arr[], int n){
    stack<int> st;
    int root = INT_MIN;

    for(int i=0; i<n; i++){
        while(!st.empty() && arr[i]>st.top()){
            root = st.top();
            st.pop();
        }

        if(arr[i] < root){
            return false;
        }

        st.push(arr[i]);
    }
    return true;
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
    if(chk_val_pre(arr, n)){
        cout<<"\nYes";
    }
    else{
        cout<<"\nNo";
    }
    return 0;
}