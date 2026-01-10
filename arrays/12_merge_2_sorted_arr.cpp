#include<bits/stdc++.h>
using namespace std;

void merge(int arr1[], int arr2[], int n1, int n2){ // use insertion sort method.

    for(int i=0; i<n1; i++){
        if(arr1[i]>arr2[0]){// if arr1[i] > arr2[0](min elem of arr2), swap them
            swap(arr1[i], arr2[0]);
            for(int j=1; j<n2; j++){// after swapping the new arr2[0] might not be the smallest in arr2. so we find its position and put it there. basically we sort the arr2
                if(arr2[j]>=arr2[j-1]){
                    break;
                }
                else{
                    swap(arr2[j], arr2[j-1]);
                }
            }
        }
    }
    cout<<"arr1: ";
    for(int i=0; i<n1; i++){
        cout<<arr1[i]<<" ";
    }
    cout<<"arr2: ";
    for(int i=0; i<n2; i++){
        cout<<arr2[i]<<" ";
    }
}

void merge_better(int arr1[], int arr2[], int n, int m){// O((n+m)log(n+m)), O(1) space
    int i=0, j=0, k=n-1;
    while(i<n && j<m){
        if(arr1[i]<=arr2[j]){
            i++;
        }
        else{
            swap(arr2[j], arr1[k]);// swap jth and kth element
            j++; k--;
        }
    }
    sort(arr1, arr1+n);
    sort(arr2, arr2+m);
}

void gap_merge_best(int arr1[], int arr2[], int n, int m){
    int gap = (n+m+1)/2;
    while(gap>=1){
        int i, j;

        for(i=0; i+gap<n; i++){// while we are in arr1
            if(arr1[i]>arr1[i+gap]){
                swap(arr1[i], arr1[i+gap]);
            }
        }

        for(j = gap>n?gap-n:0; i<n && j<m; i++, j++){// if gap>n, then j would be in 2nd arr at gap-n position
            if(arr1[i]> arr2[j]){
                swap(arr1[i], arr2[j]);
            }
        }
        if(j<m){// if j>m, then theres no need to swap as we have reached end of arr2. if we exit the prev loop when i>n, then there are some elems in arr2 that arent swapped with elems of arr2
            for(j=0; j+gap<m; j++){
                if(arr2[j]>arr2[j+gap]){
                    swap(arr2[j], arr2[j+gap]);
                }
            }
        }
        
        if(gap==1){
            break;
        }
        gap = (gap+1)/2;
    }
}

int main(){
    int n1, n2;
    cin>>n1>>n2;
    cout<<"Enter the 1st array: ";
    int arr1[n1], arr2[n2];
    for(int i=0; i<n1; i++){
        cin>>arr1[i];
    }
    cout<<"Enter 2nd array: ";
    for(int i=0; i<n2; i++){
        cin>>arr2[i];
    }

    gap_merge_best(arr1, arr2, n1, n2);
    cout<<"\n\narr1: ";
    for(int i=0; i<n1; i++){
        cout<<arr1[i]<<" ";
    }
    cout<<"\narr2: ";
    for(int i=0; i<n2; i++){
        cout<<arr2[i]<<" ";
    }
    return 0;
}