#include<bits/stdc++.h>
using namespace std;

// Q - arr has elems s.t adj elem differ by atmost k. Find a given elem's index

//logic - start frm left. Since adj elems differ by atmost k, we can skip to index a = (|curr elem-target elem|)/k
int code(int arr[], int n, int k, int x){
    int i=0;
    while(i<n){
        if(arr[i]==x){
            return i;
        }
        else{
            float b = (float)abs(x-arr[i]);
            int a = ceil(b/k);
            // cout<<"i:"<<i<<" a:"<<a<<endl;
            i=i+a;
        }
        // else if(arr[i]<x){
        //     int a = ceil((x-arr[i])/k);
        //     i=i+a;
        // }
        // else{
        //     int a = ceil(arr[i])/k);
        //     i=i+a;
        // }
    }

    return -1;
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    int x;
    cout<<"\nEnter x: ";
    cin>>x;
    cout<<code(arr, n, k, x);
    //code(arr, n);
    return 0;
}