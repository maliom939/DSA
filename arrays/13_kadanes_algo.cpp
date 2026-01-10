#include<bits/stdc++.h>
using namespace std;

int max_subarr_sum(int arr[], int n){
    int glob_sum=INT_MIN, curr_sum=0;
    for(int i=0; i<n; i++){
        curr_sum+=arr[i];
        if(curr_sum>glob_sum){
            glob_sum=curr_sum;
        }
        if(curr_sum<0){
            curr_sum=0;
        }
    }
    return glob_sum;
}

int main(){
    cout<<"Enter n: ";
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"\nMax sum: "<<max_subarr_sum(arr, n);
    return 0;
}