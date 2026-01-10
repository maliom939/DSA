#include<bits/stdc++.h>
using namespace std;

void sort_0_1_2(int arr[], int n){
    int i=0, j=n-1, k=0;
    while(k<=j){
        if(arr[k]==0){
            swap(arr[i], arr[k]);
            i++;k++;
        }
        else if(arr[k]==1){k++;}
        else if(arr[k]==2){
            swap(arr[j],arr[k]);
            j--;
        }
    }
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
    sort_0_1_2(arr, n);
    cout<<"\nSorted arr: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}