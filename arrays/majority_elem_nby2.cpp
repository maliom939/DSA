#include<bits/stdc++.h>
using namespace std;

// Q- given an array with a majority elem(occurs more than n/2), find the elem.
// follow moores voting algo
// let the array be split into subparts when count=0. eg- 7,7,5,7,5,1 | 5,7 | 5,5,7,7 | 5,5,5,5
// here we choose a possible candidate when count=0. then find its count. if any other elem occurs, then we dec count else inc it. In the 1st subpart, 7's the candidate. its count=0 after 1. so in the 1st subpart, majority=minority. same is the case in next subpart. in last subpart, cand is 5

// the array is divided into 2 parts, left prefix(having majority=minority) and right having majority>minority.
// if the candidate isnt majority in left, then it has to be majority in right for it to be the ans.
// if candidate is majority in left, then it occurs max((len of left)/2) so that majority=minority in left. Thus for it to be majority, it has to be majority in right. 
// thus no matter where cand is majority or minority, it has to be maj in right
void majority_elem(int arr[], int n){
    int count=0, elem;
    for(int i=0; i<n; i++){
        if(count==0){
            elem = arr[i];
        }
        if(elem==arr[i]){
            count++;}
        else{
            count--;}
    }

    // check if obtained candidate is majority or not
    count=0;
    for(int i=0; i<n; i++){
        if(arr[i]==elem){
            count++;
        }
    }
    if(count>n/2){
        cout<<endl<<elem;
    }
    else{
        cout<<"\nNo majority elem";
    }
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    majority_elem(arr, n);
    return 0;
}