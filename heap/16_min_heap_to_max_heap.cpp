#include<bits/stdc++.h>
using namespace std;
// Q - convert min heap to max heap in O(N)
// Logic - use heapify func for max heap. It takes O(N)

void maxHeapify(int arr[], int n, int i){
    int l = 2*i+1, r = 2*i+2;
    int k = i;
    if(l<n && arr[k]<arr[l]){
        k = l;
    }
    if(r<n && arr[k]<arr[r]){
        k = r;
    }

    if(k!=i){
        swap(arr[k], arr[i]);
        maxHeapify(arr, n, k);
    }

    
}

void min_to_max(int arr[], int n){
    for(int i=n/2; i>=0; i--){
        maxHeapify(arr, n, i);
    }

    cout<<"\nMax Heap: ";
    for(int i=0; i<n; i++){cout<<arr[i]<<" ";}
}

int main(){
    int arr[] = {3, 5, 9, 6, 8, 20, 10, 12, 18, 9};
    int n = sizeof(arr)/sizeof(arr[0]);

    min_to_max(arr, n);
    return 0;
}