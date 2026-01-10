#include<bits/stdc++.h>
using namespace std;

// Q - given an unsorted array of size n. array elem frm 1-n. 1 num is missing and 1 num occurs twice. find these.

void duplicate_and_repeat(int arr[], int n){
    int sum1 = 0, sum3=0;
    for(int i=0; i<n; i++){
        sum1 += arr[i];
        sum3 += arr[i]*arr[i];
    }
    int sum2 = (n*(n+1))/2;
    int sum4 = (n*(n+1)*(2*n+1))/6;
    
    /*for(int i=0; i<n; i++){
        int index = arr[i]%n;
        arr[index] += n;
    }
    for(int i=0; i<n; i++){
        if(arr[i]/n >= 2){
            x = i;
            break;
        }
    }*/

    int x_minus_y = sum1 - sum2;
    int x_sq_minus_y_sq = sum3 - sum4;
    int x_plus_y = x_sq_minus_y_sq/ x_minus_y;
    int x = (x_minus_y + x_plus_y)/ 2;
    int y = x_plus_y - x;
    cout<<x<<" "<<y;
}

void duplicate_and_repeat_xor(int arr[], int n){
    int x=0,y=0;

    // xoring all elems and all numbers frm 1-n, we get an xor having value x^y as (each other elem occurs twice)

    int xor_=0;//arr[0];
    for(int i=0; i<n; i++){
        xor_ = xor_^arr[i];
    }

    for(int i=1; i<=n; i++){
        xor_ = xor_^i;
    }

    // we get the right_most bit thats 1(cause, we get 1 in xor if 2 bits are diff)
    int right_most = xor_& ~(xor_ - 1);

    // then divide all elems into 2 parts - having 1 in the right_most bit and others not having 1
    // and then calculate the xor of these elements
    for(int i=0; i<n; i++){
        if(arr[i]&right_most){
            x = x ^ arr[i];
        }
        else{
            y = y ^ arr[i];
        }
    }

    // divide the numbers b/w 1-n into 2 parts - having 1 in the right_most bit and others not having 1
    // and then calc the xor of the numbers
    for(int i=1; i<=n; i++){
        if(i & right_most){
            x = x^i;
        }
        else{
            y = y^i;
        }
    }

    // by dividing into 2 parts, we seperate x,y. we 1st add elems frm arr into 2 parts and then elems frm 1-n into the 2 parts. since deciding which part to put in depends upon the 'right_most' bit, we put num 'a'(b/w 1-n) into the same set as that of elem 'a' of arr. Since such numbers cancel each other, we are left with x in 1 set and y in 1 set(not in same set as they are seperated)

}

int main(){
    int n;
    cout<<"Enter size and array elems: ";
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];}
    duplicate_and_repeat(arr, n);
    return 0;
}