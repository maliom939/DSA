#include<bits/stdc++.h>
using namespace std;
// Q - given 2 strictly inc arrays. These may have commn elems.
// Find max sum possible by travelling array. If we reach same elem, then we can switch to other arr or stay on same

// Logic - 2 pointer soln. find sum upto junction. add max of sum to final max_sum and reset the sum var s1,s2. Repeat the process
long long code(int arr1[], int arr2[], int n, int m){
    int i=0, j=0;
    long long s1=0, s2=0;
    long long max_sum=0;
    while(i<n && j<m){
        if(arr1[i]==arr2[j]){// junction 
            max_sum += max(s1, s2) + arr1[i];// max of 2 sums + commn elem
            s1=s2=0;// reset sums
            i++;j++;
        }
        else if(arr1[i]<arr2[j]){
            s1 += arr1[i];
            i++;
        }
        else{
            s2 += arr2[j];
            j++;
        }
    }

    // Find sum of end subarr(after last junction)
    while(i<n){s1+=arr1[i];i++;}
    while(j<m){s2+=arr2[j];j++;}

    max_sum += max(s1, s2);
    return max_sum;
}

int main(){
    int n,m;
    while(true){
        cin>>n;
        if(n==0){break;}
        int arr1[n];
        for(int i=0; i<n; i++){cin>>arr1[i];}
        cin>>m;
        int arr2[m];
        for(int i=0; i<m; i++){cin>>arr2[i];}
        cout<<code(arr1, arr2, n, m)<<endl;
    }
    return 0;
}