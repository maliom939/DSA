#include<bits/stdc++.h>
using namespace std;

void sort_neg_and_pos(int arr[], int n){
    int i=0, j=n-1;
    while(i<j){
        while(arr[i]<0){
            i++;
        }
        while(arr[j]>0){
            j--;
        }
        if(i<j){
            swap(arr[i], arr[j]);
        }
    }
}
//  0 1 2  3  4 5 6 
// -1 1 2 -2 -1 4 5
//      i       k

int main(){
    cout<<"Enter n: ";
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"\nSorted: ";
    sort_neg_and_pos(arr, n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}