#include<iostream>

using namespace std;

bool equal_sum_part(int arr[], int n, int sum){// similar to subset sum but the sum is half of the sum of arr elems 
    bool t[n+1][sum+1];
    for(int i=0; i<=n; i++){
        for(int j=0; j<=sum; j++){
            if(i==0 || j==0){
                if(j==0){t[i][j]=true;} // if sum is 0, then we can obtain 0 by not choosing any elem
                else{t[i][j]=false;}
            }
            else{
                if(arr[i-1]<=j){ // if arr[i-1]<=j, then we can add that. check if t[i-1][j-arr[i-1]] is true or not. t[i-1][j-arr[i-1]] - cause we are going to add 1 extra number arr[i-1] to j-arr[i-1] to get j
                    t[i][j] = t[i-1][j-arr[i-1]] || t[i-1][j];
                }
                else{
                    t[i][j] = t[i-1][j];
                }
            }
        }
    }
    return t[n][sum];
}

int main(){
    int n, sum=0;
    cout<<"Enter number of elem: ";
    cin>>n;
    int arr[n];
    cout<<"Enter arr elems\n";
    for(int i=0; i<n; i++){
        cin>>arr[i];
        sum+=arr[i];}
    
    if(sum%2!=0){// if sum of elem is odd, then we cant divide the array into 2 parts having the same sum
        cout<<"\nEqual sum partition not posssible \n";}
    else{
        if(equal_sum_part(arr, n, sum/2)){cout<<"\nEqual sum partition posssible \n";}
        else{cout<<"\nEqual sum partition not posssible \n";}
    }
    return 0;
}