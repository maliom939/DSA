#include<bits/stdc++.h>
using namespace std;

//Q -  given an arr, divide it into 2 subarr of size n/2 s.t the diff b/w their sum is min

// logic - u can either include curr elem or not
// maintain a curr_pos array to tell if curr elem is included in subset or not
void solve(int arr[], int n, int i, int tot_sum, int sum1, int cnt, int *min_diff, vector<bool> &final_pos, vector<bool> curr_pos){
    if(i>=n){return;}

    if(cnt==n/2){
        if(abs(tot_sum- 2*sum1) < *min_diff){
            for(int i=0; i<curr_pos.size(); i++){
                final_pos[i] = curr_pos[i];
            }
            *min_diff = abs(tot_sum- 2*sum1);
        }
    }
    vector<int> v1, v2;
    solve(arr, n, i+1, tot_sum, sum1, cnt, min_diff, final_pos, curr_pos);

    curr_pos[i] = true;
    solve(arr, n, i+1, tot_sum, sum1+arr[i], cnt+1, min_diff, final_pos, curr_pos);
    curr_pos[i] = false;
}

int code(int arr[], int n){
    int sum=0;
    for(int i=0; i<n; i++){sum+=arr[i];}
    int min_diff = INT_MAX;
    vector<bool> final_pos(n, 0);
    vector<bool> curr_pos(n, 0);
    solve(arr, n, 0, sum, 0, 0, &min_diff, final_pos, curr_pos);

    cout<<"\nFinal pos: ";
    for(int i=0; i<n; i++){cout<<final_pos[i]<<" ";}
    cout<<endl;
    int diff=0;
    cout<<"\nArr1: ";
    for(int i=0; i<n; i++){
        if(final_pos[i]){cout<<arr[i]<<" ";diff+=arr[i];}
    }
    cout<<"\nArr2: ";
    for(int i=0; i<n; i++){
        if(!final_pos[i]){cout<<arr[i]<<" ";}
    }
    cout<<endl;
    return abs(sum - 2*diff);
}

int main(){
    // int t;
    // cin>>t;
    // while(t>0){
    //     t--;
    // }
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    cout<<code(arr, n);
    //code(arr, n);
    return 0;
}

// 10 - 3 4 5 -3 100 1 89 54 23 20