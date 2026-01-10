#include<bits/stdc++.h>
using namespace std;

// Q - Given weights and values of N items, we need to put these items in a knapsack of capacity W to get the maximum total value in the knapsack.
// Note: Unlike 0/1 knapsack, you are allowed to break the item. 


struct Item{
    int value;
    int weight;
};

static bool compare(struct Item a, struct Item b){
    return (float)a.value/a.weight > (float)b.value/b.weight;
}

// choose the items have largest profit/weight ratio. If at any time W<arr[i].weight, use 'W' fraction of arr[i]
double fractionalKnapsack(int W, Item arr[], int n){
    sort(arr, arr+n, compare);
    
    double res=0;
    for(int i=0; i<n; i++){
        if(arr[i].weight<=W){
            res += arr[i].value;
            W -= arr[i].weight;
        }
        else{
            // int rem_w = W;
            double tmp = W * arr[i].value;
            tmp /= arr[i].weight;
            W = 0;
            res += tmp;
        }
        if(W==0){break;}
        
        // cout<<arr[i].value<<" "<<arr[i].weight<<endl;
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