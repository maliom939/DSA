#include<bits/stdc++.h>
using namespace std;
// Q- given an array find all elems that occurs more than n/3.
// follow moores voting algo
// similar to nby2 ques. here we use 2 elems(elem1, elem2) and 2 counts(count1, count2) for them respectively.


void majority_nby3(int arr[], int n){
    int count1=0, count2=0;
    int elem1, elem2;

    for(int i=0; i<n; i++){
        if(elem1==arr[i]){
            count1++;
        }
        else if(elem2==arr[i]){
            count2++;
        }
        else if(count1==0){
            count1=1;
            elem1 = arr[i];
        }
        else if(count2 == 0){
            count2=0;
            elem2 = arr[i];
        }
        else{
            count1--;
            count2--;
        }
    }

    count1=count2=0;
    for(int i=0; i<n; i++){
        if(elem1==arr[i]){count1++;}
        if(elem2==arr[i]){count2++;}
    }
    if(count1>n/3){
        cout<<"\nFirst: "<<elem1;
    }
    else{cout<<" No 1st";}

    if(count2>n/3){
        cout<<" 2nd: "<<elem2;
    }
    else{
        cout<<" No 2nd";
    }
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    majority_nby3(arr, n);
    return 0;
}