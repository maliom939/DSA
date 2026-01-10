#include<bits/stdc++.h>
using namespace std;

int partition(int arr[], int l, int r){
    int ind = l + ( std::rand() % ( r - l + 1 ) );
    swap(arr[ind], arr[l]);
    int piv = arr[l];
    int i=l, j=r;
    while(i<j){
        while(i<=j && arr[i]<=piv){
            i++;
        }
        while(j>=i && arr[j]>piv){
            j--;
        }
        if(i<j){
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[l], arr[j]);
    return j;
}

/*int kthSmallest(int arr[], int l, int r, int k) {
    //code here
    if(l==r){
        return arr[l];
    }
    int m = partition(arr, l, r);
    if(m==k-1){
        return arr[m];
    }
    else if(m<k-1){
        return kthSmallest(arr, m+1, r, k);
    }
    else{
        return kthSmallest(arr, l, m-1, k);
    }
}
*/

int kthSmallest(int arr[], int l, int r, int k) {
        //code here
    if(l==r){return arr[l];}

    int part = partition(arr, l, r);
    if(part==k-1){
        return arr[part];
    }
    else if(part<k-1){
        return kthSmallest(arr, part+1, r, k);
    }
    else{
        return kthSmallest(arr, l, part-1, k);
    }
    //}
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
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    /*int arr[] = {8, 16, 80, 55, 32, 8, 38, 40, 65, 18, 15, 45, 50, 38, 54, 52, 23, 74, 81, 42, 28, 16, 66, 35, 91, 36, 44, 9, 85, 58, 59, 49, 75, 20, 87, 60, 17, 11, 39, 62, 20, 17, 46, 26, 81, 92};
    int n = sizeof(arr)/sizeof(arr[0]);*/
    
    cout<<k<<"th largest elem: "<<kthSmallest(arr, 0, n-1, k);
    /*quicksort(arr, 0, n-1);
    cout<<"\nSorted: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }*/
    return 0;
}