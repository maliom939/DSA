#include<bits/stdc++.h>
using namespace std;

// Q - given an arr, find max prod obtainable frm any subset(not subarr)

// Logic - sort arr. choose even -ive num frm start. choose all +ive num. dont choose 0 O(NLogN)
int code(int arr[], int n){
    sort(arr, arr+n);

    int more_than_1_neg=0;

    for(int i=0; i<n; i++){
        if(arr[i]>0){
            more_than_1_neg=2;
            break;
        }
        if(arr[i]<0){
            more_than_1_neg++;
        }
        if(more_than_1_neg>1){break;}
    }
    if(more_than_1_neg<=1){return 0;}

    int prod=1;
    int j=-1, k=n;
    for(int i=0; i<n; i++){
        if(arr[i]<0){
            j=i;
        }
        if(arr[i]>0){
            k=i;break;
        }
    }

    if(j>=0){
        if((j+1)%2!=0){
            j--;
        }
    }

    for(int i=0; i<=j; i++){
        prod *= arr[i];
    }

    for(int i=k; i<n; i++){
        prod *= arr[i];
    }

    return prod;
}

// O(N) - no sorting
int code_better(int arr[], int n){
    int zeroes=0, neg=0, max_neg = INT_MIN;
    int prod=1;
    for(int i=0; i<n; i++){
        if(arr[i]==0){
            zeroes++;
            continue;
        }
        else if(arr[i]<0){
            neg++;
            max_neg = max(max_neg, arr[i]); // stores max -ive num. This is used when num of neg=odd. When this happends the max_neg is used to divide prod to get largest prod
        }
        prod *= arr[i];
    }

    if(zeroes==n){return 0;}

    if(neg==1 && zeroes==n-1){return 0;}

    if(neg%2!=0){
        prod /= max_neg;
    }
    return prod;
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
    cout<<code(arr, n);
    //code(arr, n);
    return 0;
}