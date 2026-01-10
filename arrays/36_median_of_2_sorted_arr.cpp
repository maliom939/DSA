#include<bits/stdc++.h>
using namespace std;

float median(int arr1[], int n1, int arr2[], int n2){
    int left_elem = (n1+n2+1)/2;
    int l1 = left_elem/2 - 1;
    int l2 = left_elem - (l1+1) -1;
    int r1 = l1+1;
    int r2 = l2 + 1;

    while(true){
        int left1 = l1>=0?arr1[l1]:INT_MIN;
        int left2 = l2>=0?arr2[l2]:INT_MIN;

        int right1 = r1<n1?arr1[r1]:INT_MAX;
        int right2 = r2<n2?arr2[r2]:INT_MAX;

        if(left1>right2){
            l2++;
            l1--;
            r2++;
            r1--;
        }
        else if(left2>right1){
            l1++;
            l2--;
            r1++;
            r2--;
        }
        else{
            if((n1+n2)%2==0){
                return (max(left1,left2) + min(right1, right2))/2.0;
            }
            else{
                return max(left1, left2);
            }
        }
    }

}

int main(){
    int n1;
    cout<<"Enter n1: ";
    cin>>n1;
    int arr1[n1];
    cout<<"Enter array1 elems: ";
    for(int i=0; i<n1; i++){
        cin>>arr1[i];
    }

    int n2;
    cout<<"Enter n2: ";
    cin>>n2;
    int arr2[n2];
    cout<<"Enter array2 elems: ";
    for(int i=0; i<n2; i++){
        cin>>arr2[i];
    }

    cout<<"\nMedian: "<<median(arr1, n1, arr2, n2);
    return 0;
}