#include<bits/stdc++.h>
using namespace std;

//Q-Given an array nums[] of size n, construct a Product Array P (of same size n) such that P[i] is equal to the product of all the elements of nums except nums[i]. Dont use division

// Logic - frm left->right store prod at every elem. Do the same for right->left.
// req prod of ith elem = prod(0:i-1) * prod(i+1:n-1) = left_prod[i-1] * right_prod[i+1]

vector<long long int> productExceptSelf(vector<long long int>& nums, int n) {
    long long int prod=1;
    // for(int i=1; i<n; i++){
    //     prod *= nums[i];
    // }
    
    vector<long long int> left_prod;
    vector<long long int> right_prod(n);
    
    for(int i=0; i<n; i++){
        prod*=nums[i];
        left_prod.push_back(prod);
    }
    prod = 1;
    for(int i=n-1; i>=0; i--){
        prod*=nums[i];
        right_prod[i] = prod;
        // right_prod.push_back(prod);
    }
    
    vector<long long int> res;
    for(int i=0; i<n; i++){
        long long int lp = i>0?left_prod[i-1]:1; // for border elem
        long long int rp = i<n-1?right_prod[i+1]:1;
        res.push_back(lp*rp);
    }
    return res;
        
}

int main(){
    // int t;
    // cin>>t;
    // while(t>0){
    //     t--;
    // }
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