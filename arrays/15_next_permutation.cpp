#include<bits/stdc++.h>
using namespace std;

// Q - find the next permutation given the current one.
// each permutation consists of a subarr frm behind having elems in descending order. we find the elem after which the desc order starts(eg- 13542, that elem is 3). now find the smallest elem greater than 3 frm behind (4). swap 3,4(since curr perm has 13, next would have 14). swapping would still maintain the desc order(14532). now reverse the desc order to get the needed perm as the perm after 13(desc order) would be 14(asc order).
void next_prem(int arr[], int n){
    int i;
    for(i=n-1; i>0; i--){// frm behind, find the elem which is smaller than its predecessor
        if(arr[i]>arr[i-1]){
            break;}
    }
    i--;
    if(i>=0){
        int j;
        for(j=n-1; j>=0; j--){// find the elem frm behind, that greater than ith elem
            if(arr[j]>arr[i]){
                break;}
        }
        swap(arr[i], arr[j]);// swap these 2 elem(now we need to arrange i+1 to n such that we get the next perm having 0-i as elems)
        i = i+1;
        j = n-1;
        while(i<j){// reverse the perm frm i+1 to n(since i+1 to n is in descending order, swapping would give ascending order)
            swap(arr[i], arr[j]);
            i++; j--;
        }
    }
    else{// if i<0, then array is in desc order, so we just reverse the whole arr to get next perm
        reverse(arr, arr+n);
    }
    cout<<endl;
    for(int k=0; k<n; k++){
        cout<<arr[k]<<" ";
    }
}

void nextPermutation(vector<int>& arr) {
    int n= arr.size();
    int i;
    for(i=0; i<n-1; i++){
        if(arr[i]>arr[i+1]){
            break;
        }
    }
    cout<<i<<" ";
    i--;
    cout<<i<<" ";
    if(i>=0){
        
        int j;
        for(j=n-1; j>=0; j--){
            if(arr[j]>arr[i]){
                break;
            }
        }
        if(j>=0){
            swap(arr[i], arr[j]);}
    }
    int j=n-1;
    i = i+1;
    cout<<"\ni: "<<i<<" j: "<<j;
    while(i<j){
        swap(arr[i], arr[j]);
        i++;
        j--;
        cout<<"\n i: "<<i<<" j: "<<j;
    }

    cout<<"\n arr: ";
    for(int k=0; k<n; k++){
        cout<<arr[k]<<" ";
    }

}

int main(){
    int n;
    cin>>n;
    cout<<"Enter perumtation\n";
    vector<int> arr;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    nextPermutation(arr);
    return 0;
}