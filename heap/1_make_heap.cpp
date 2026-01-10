#include<bits/stdc++.h>
using namespace std;

struct node{
    int val;
    struct node *left;
    struct node *right;
};

void heapify(int arr[], int i, int n){
    int l = 2*i + 1;
    int r = 2*i + 2;
    int largest = i;

    if(l<n && arr[l]>arr[largest]){
        largest = l;
    }

    if(r<n && arr[r]>arr[largest]){
        largest = r;
    }

    if(largest!=i){
        swap(arr[largest], arr[i]);
        heapify(arr, largest, n);
    }
    // if(res!=arr[i]){
    //     if(res==arr[l]){
    //         swap(arr[l], arr[i]);
    //         heapify(arr, l, n);
    //     }
    //     else{
    //         swap(arr[r], arr[i]);
    //         heapify(arr, r, n);
    //     }
    // }

}

void create_heap(int arr[], int n){
    for(int i=(n/2 -1); i>=0; i--){
        heapify(arr, i, n);
    }

    cout <<"\nArray representation of Heap is:\n";
 
    for (int i = 0; i < n; ++i)
        cout << arr[i] << " ";
    cout << "\n";
}


int main(){
    int n;
    // cout<<"Enter number of elems: ";
    // cin>>n;

    // int arr[n];
    // cout<<"Enter array elems\n";
    // for(int i=0; i<n; i++){
    //     cin>>arr[i];
    // }

    int arr[] = { 1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17 };
 
    n = sizeof(arr) / sizeof(arr[0]);

    create_heap(arr, n);
    return 0;
}