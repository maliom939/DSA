#include<bits/stdc++.h>
using namespace std;

// Q - we are given N candies and price of each candy. 'K' - for every candy that we buy, we get K different ones free
// find min and max amount req to get all K candies


// logic - sort all candies. 
// when we select 1 candy, we get k free. so total we get k+1 candies for price of the candy that we bought. So divide n/k+1 to total candies that we want to BUY. if n %k+1 != 0, then we just need to buy 1 more candy as num*(k+1) <= n < num*(k+2)
// min amount - buy all cheap candies and get all costly candies for free
// max amount - buy all expensive candies and get all cheap candies for free

vector<int> candyStore(int candies[], int n, int k){
    sort(candies, candies+n);
    
    int num = n/(k+1);
    if(num*(k+1) < n){
        num++;
    }
    vector<int> res(2, 0);
    
    for(int i=0; i<num; i++){
        res[0] += candies[i];
    }
    for(int i=n-1; i>=n-num; i--){
        res[1] += candies[i];
    }
    
    return res;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}