#include<bits/stdc++.h>
using namespace std;

// Q - Given arrival and departure times of all trains that reach a railway station. Find the minimum number of platforms required for the railway station so that no train is kept waiting.
// Consider that all the trains arrive on the same day and leave on the same day. We can have arrival time of one train = departure time of the other. At any given instance of time, same platform can not be used for both departure of a train and arrival of another train. In such cases, we need different platforms.

// logic - sort both arr and dep arrays
// now use 2 pointer approach i-curr_arrival, j-curr_dept. a platform is free only if a train leaves
// so we let trains come acc to their arrival times. If at any moment, the ith arrival time is AFTER jth departure time, a train leaves a platform. Thus that platform is free
// Thus when ith arrival <= jth dept, we need 1 more platform. Thus occupied++
// when ith arrival > jth dept, 1 platform is free. Thus occupied--

int findPlatform(int arr[], int dep[], int n){
    sort(arr, arr+n);
    sort(dep, dep+n);

    
    int i=0, j=0;
    int occupied = 0;
    int max_plat = 0;
    
    while(i<n){
        if(arr[i] <= dep[j]){// when arr[i]==dep[j], new train cant arrive unless a train leaves. Thus we need 1 more platform
            i++;
            occupied++;
        }
        else{
            j++;
            occupied--;
        }
        max_plat = max(max_plat, occupied);
    }
    
    return max_plat;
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