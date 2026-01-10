#include<bits/stdc++.h>
using namespace std;

void rotate_clk(int arr[], int l, int r){
    int tmp = arr[r];
    for(int i=r-1; i>=l; i--){
        arr[i+1] = arr[i];
    }
    arr[l] = tmp;
}

void alternate_neg_pos_with_order(int arr[], int n){// here order of elems matter. Thus its O(N^2), O(1)
    int i=0, k=0;
    for(k=0; k<n; k++){
        if(!(arr[k]<0) != !(k%2==0)){
            i = k+1;
            if(arr[k]<0){
                while(i<n && arr[i]<0){
                    i++;
                }
            }
            else{
                while(i<n && arr[i]>=0){
                    i++;
                }
            }
            if(i>=n){
                break;
            }
            rotate_clk(arr, k, i);
        }
    }

    cout<<"\nArray: ";
    for(i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

void alternate_neg_pos_wo_order(int arr[], int n){
    int i=0, j=n-1;
    while(i<j){
        while(arr[i]<0){
            i++;
        }
        while(arr[j]>=0){
            j--;
        }
        if(i<j){
            swap(arr[i], arr[j]);
        }
    }
    cout<<"\nj:"<<j<<" i:"<<i<<"| ";
    for(int k=0; k<n; k++){
        cout<<arr[k]<<" ";
    }
    j = i;
    for(int k=1; k<n; k+=2){
        swap(arr[k], arr[j]);
        j++;
    }
    cout<<"\nArray: ";
    for(i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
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
    alternate_neg_pos_wo_order(arr, n);
    return 0;
}