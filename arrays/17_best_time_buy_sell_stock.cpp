#include<bits/stdc++.h>
using namespace std;

// Q - ith elem represent cost of stock on ith day. find max profit. (eg - if arr= 5,1,2,4; buy on 1th day(elem=1 and sell on 4th day(elem =4))).
void best_profit(int arr[], int n){
    int profit = 0;
    int min = arr[0];
    for(int i=1; i<n; i++){// travers frm left to right/
        if(arr[i]<min){// find min
            min = arr[i];
        }
        if(arr[i]-min>profit){// if profit obtained on curr day> overall profit, replace
            profit = arr[i]-min;
        }
    }
    cout<<"\nProfit: "<<profit<<endl;
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    best_profit(arr, n);
    return 0;
}