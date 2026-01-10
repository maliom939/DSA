#include<bits/stdc++.h>
using namespace std;

void merge(pair<int, int> arr[], int lb, int m, int rb){
    pair<int, int> b[rb-lb+1];
    int l = lb, r = m+1, k=0;
    while(l<=m && r<=rb){
        if(arr[l].first<=arr[r].first){
            b[k] = arr[l];
            l++;}
        else{
            b[k] = arr[r];
            r++;}
        k++;
    }
    while(l<=m){
        b[k] = arr[l];
        l++;k++;}
    while(r<=rb){
        b[k] = arr[r];
        r++;k++;}

    for(int i=0; i<rb-lb+1; i++){
        arr[i+lb] = b[i];}
}
void mergesort(pair<int, int> arr[], int l, int r){
    if(l<r){
        int m = (l+r)/2;
        mergesort(arr, l, m);
        mergesort(arr, m+1, r);
        merge(arr, l, m, r);
    }
}

void merge_inervals(pair<int, int> arr[], int n){
    mergesort(arr, 0, n-1);
    vector<pair<int, int>> final;
    int k=0;
    final.push_back(arr[0]);
    for(int i=1; i<n; i++){
        if(final[k].second>=arr[i].first){
            final[k].second = max(final[k].second, arr[i].second);
        }
        else{
            final.push_back(arr[i]);
            k++;
        }
    }
    vector<pair<int, int>>::iterator it;
    for(it = final.begin(); it!= final.end(); it++){
        cout<<"("<<(*it).first<<","<<(*it).second<<") ";}
}

int main(){
    int n;
    cin>>n;
    pair<int, int> arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i].first>>arr[i].second;}
    
    merge_inervals(arr, n);
    return 0;
}