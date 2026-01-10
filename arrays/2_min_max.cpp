#include<bits/stdc++.h>
using namespace std;

pair<int, int> min_max(int arr[], int n){
    int min_elem, max_elem, i;
    if(n%2==0){
        min_elem = min(arr[0], arr[1]);
        max_elem = max(arr[0], arr[1]);
        i = 2;

    }
    else{
        min_elem = max_elem = arr[0];
        i = 1;
    }
    while(i+1<n){
        if(arr[i]<=arr[i+1]){
            if(arr[i]<min_elem){
                min_elem = arr[i];
            }
            if(arr[i+1]>max_elem){
                max_elem = arr[i+1];
            }
        }
        else{
            if(arr[i+1]<min_elem){
                min_elem = arr[i+1];
            }
            if(arr[i]>max_elem){
                max_elem = arr[i];
            }
        }
        i+=2;
    }
    return {min_elem, max_elem};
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
    pair<int, int>res;
    res = min_max(arr, n);
    cout<<"\nMin: "<<res.first<<" Max: "<<res.second<<endl;
    return 0;
}