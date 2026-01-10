// in unbounded knapsack if an element is selected, then it can be selected again unlike in 01 knapsack. if elem isnt selected, then it cant be selected after.

#include<iostream>

using namespace std;

int unbound_knap(int weight[], int value[], int n, int w){
    int t[n+1][w+1];
    for(int i=0; i<=n; i++){
        for(int j=0; j<=w; j++){
            if(i==0 || j==0){
                t[i][j] = 0;
            }
            else{
                if(weight[i-1]<=j){
                    t[i][j] = max(value[i-1] + t[i][j-weight[i-1]], t[i-1][j]);// since we can reuse an element, we use t[i][j-weight[i-1]] instead of t[i-1][j-weight[i-1]]
                }
                else{
                    t[i][j] = t[i-1][j];
                }
            }
        }
    }
    return t[n][w];
}

int main(){
    int n, w;
    cout<<"Enter array size: ";
    cin>>n;
    int weight[n], value[n];
    cout<<"Enter element weight and value\n";
    for(int i=0; i<n; i++){
        cin>>weight[i]>>value[i];
    }
    cout<<"\nEnter knapsack size: ";
    cin>>w;

    cout<<"\nMax value in unbounded knapsack: "<<unbound_knap(weight, value, n, w)<<endl;
    return 0;
}