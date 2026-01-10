#include<bits/stdc++.h>
using namespace std;

// Q - given an arr, find kth largest sum obtained by using contiguous sum

// Logic - use a minheap. push all possible contiguous sums. Then find kth largest in it.
// use a min heap instead of max heap as it always has min elem at top and max elem at bottom. So if we get a new elem(>top), then top can be easily removed and new elem can be pushed
// O(nlogk), O(k)
int kth_largest_cont_sum(vector<int> arr, int k){
    int n = arr.size();
    vector<int>prev(n+1);

    prev[0] = 0;
    for(int i=0; i<n; i++){
        prev[i+1] = prev[i] + arr[i];
    }

    
    priority_queue<int, vector<int>, greater<int>> q;

    for(int i=1; i<=n; i++){
        for(int j=i; j<=n; j++){
            int sum = prev[j] - prev[i-1];

            if(q.size()<k){
                q.push(sum);
            }
            else{
                if(q.top()<sum){
                    q.pop();
                    q.push(sum);
                }
            }
        }
    }

    return q.top();
}


int main(){
    return 0;
}