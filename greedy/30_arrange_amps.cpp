#include<bits/stdc++.h>
using namespace std;

// logic - power matters more than base. So aim is to inc power. Thus sort in desc order
// 1^(x) = 1. so we have to print all 1's first and get rid of them
// only special case is 2,3. since 3 2 (2^3) < 2 3 (3^2), we choose 2 3 and not the desc order of 3 2
void code(int arr[], int n){
    sort(arr, arr+n, greater<int>());
    int k=n;
    int ones=0;
    for(int i=n-1; i>=0; i--){
        if(arr[i]==1){
            cout<<arr[i]<<" ";
            ones++;
        }
        else{
            k = i+1;
            break;
        }
    }
    if(ones==n){return;}
    if(k==2 && arr[0]==3 && arr[1]==2){
        cout<<"2 3";
        return;
    }

    for(int i=0; i<k; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int t;
    cin>>t;
    while(t>0){
        t--;
        int n;
        cin>>n;
        int arr[n];
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        code(arr, n);
        cout<<endl;
    }
    return 0;
}