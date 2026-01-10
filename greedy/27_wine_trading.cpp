#include<bits/stdc++.h>
using namespace std;

// logic- find the 1st buyer and seller. Do the trade and then find the next buyer/seller.
// If we consider the nearest seller for a buyer or vice versa, then the farthest seller/ buyer would have to travel a lot. This travelling would inc cost more than the dcr in cost that was possible due to selecting nearest seller/ buyer. So its better to choose the 1st buyer/seller that we encounter and continue this process.
long long int code(int arr[], int n){
    int i=n,j=n;
    for(int k=0; k<n; k++){
        if(arr[k]<0){
            i=k; break;
        }
    }
    for(int k=0; k<n; k++){
        if(arr[k]>0){
            j=k; break;
        }
    }

    long long int cost=0;
    while(i<n && j<n){
        // cout<<"i:"<<i<<"  arr[i]"<<arr[i]<<endl;
        // cout<<"j:"<<j<<"  arr[j]"<<arr[j]<<endl;
        // cout<<"cost:"<<cost<<endl<<endl;
        int diff = min(-arr[i], arr[j]);
        cost += abs(i-j)*diff;
        arr[i] += diff;
        arr[j] -= diff;

        while(i<n && arr[i]>=0){
            i++;
        }
        while(j<n && arr[j]<=0){
            j++;
        }
    }

    // vector<pair<int, int>> buy, sell;
    // for(int i=0; i<n; i++){
    //     if(arr[i]>0){
    //         buy.push_back({arr[i], i});
    //     }
    //     if(arr[i]<0){
    //         sell.push_back({arr[i], i});
    //     }
    // }

    // int i=0, j=0;
    // while(i<buy.size() && j<sell.size()){
    //     int diff = min(buy[i].first, -sell[j].first);
    //     cost += diff*(abs(buy[i].second - sell[j].second));
    //     buy[i].first -= diff;
    //     sell[j].first += diff;

    //     if(buy[i].first==0){i++;}
    //     if(sell[j].first==0){j++;}
    // }
    return cost;
}

int main(){
    int t;
    cin>>t;
    while(true){
        
        // cout<<"\nt: "<<t<<" hi\n";
        // if(t!=0){
        int tmp[t];
        for(int i=0; i<t; i++){
            cin>>tmp[i];
        }
        cout<<code(tmp, t)<<endl;
        cin>>t;
        if(t==0){
            break;
        }
        // cout<<"\nhi2\n";
        // }
        // else{
        //     break;
        // }
    }
    return 0;
}