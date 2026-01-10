#include<bits/stdc++.h>
using namespace std;


int main(){
    cout<<"Enter n: ";
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int s = arr[0], f=arr[0];
    do{
        s = arr[s];
        f = arr[arr[f]];
    }while(s!=f);

    f = arr[0];
    while(s!=f){
        s = arr[s];
        f =  arr[f];
    }
    cout<<"\nRepeating elem: "<<s;
    return 0;
}