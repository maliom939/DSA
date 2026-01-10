#include<bits/stdc++.h>
using namespace std;

void heapify(int arr[], int i, int n){
    int l = 2*i + 1;
    int r = 2*i + 2;
    int largest = i;

    if(l<n && arr[largest]<arr[l]){
        largest = l;
    }

    if(r<n && arr[largest]<arr[r]){
        largest = r;
    }

    if(largest!=i){
        swap(arr[largest], arr[i]);
        heapify(arr, largest, n);
    }
}

void heapsort(int arr[], int n){
    int start_ind = n/2 -1;

    for(int i=start_ind; i>=0; i--){
        heapify(arr, i, n);
    }

    for(int i=n-1; i>=0; i--){
        swap(arr[0], arr[i]);
        heapify(arr, 0, i);
    }

    cout <<"\nHeapSorted Array\n";
 
    for (int i = 0; i < n; ++i)
        cout << arr[i] << " ";
    cout << "\n";
}

int main(){
    int n;
    cout<<"Enter number of elems: ";
    cin>>n;

    int arr[n];
    cout<<"Enter array elems\n";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    // int arr[] = { 1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17 };
 
    // n = sizeof(arr) / sizeof(arr[0]);

    heapsort(arr, n);
    return 0;
}