#include<bits/stdc++.h>
using namespace std;

int partition(int arr[], int l, int r){
    int piv = arr[l];
    int i=l, j=r;
    while(i<j){
        while(arr[i]<=piv){
            i++;
        }
        while(arr[j]>piv){
            j--;
        }
        if(i<j){
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[l], arr[j]);
    return j;
}
void quicksort(int arr[], int l, int r){
    if(l<r){
        int m = partition(arr, l, r);
        quicksort(arr, l, m-1);
        quicksort(arr, m+1, r);
    }
}

void quad(int arr[], int n, int t){
    quicksort(arr, 0, n-1);

    int l, r;
    for(int i=0; i<n-3; i++){
        for(int j=i+1; j<n-2; j++){
            l = j+1; r=n-1;
            int x = t-arr[i]-arr[j];
            while(l<r){
                if(arr[l]+arr[r]<x){
                    l++;
                }
                else if(arr[l]+arr[r]>x){
                    r--;
                }
                else{
                    cout<<"("<<arr[i]<<","<<arr[j]<<","<<arr[l]<<","<<arr[r]<<") ";
                    int lb = arr[l], rb = arr[r];

                    while(l<r && arr[l]==lb){l++;}// skip those elems, that have same arr[l], arr[r]
                    while(l<r && arr[r]==rb){r--;}
                }
            }
            while(j<n && arr[j] == arr[j+1]){j++;}// skip those elems, that have same arr[j], arr[i]
        }
        while(i<n && arr[i]==arr[i+1]){i++;}
    }
}

int main(){
    int n, t;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"\nEnter target: ";
    cin>>t;
    quad(arr, n, t);
    /*quicksort(arr, 0, n-1);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }*/
    return 0;
}