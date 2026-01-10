// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;
#define N 1000

// Q - given k lists, we have to select 1 elem frm each list. Find the min range(max-min) that can be obtained

// Logic - use heap to maintain min_elem. Use a var max_elem that stores max elem that enters and leaves the heap. 
// in heap, each elem has {val, array num, index} stored.
// find range of max_val-heap.top() to get curr range
// the pop min elem and push next elem frm same list

typedef pair<int, pair<int, int>> pi;
class Solution{
    public:
    pair<int,int> findSmallestRange(int arr[][N], int n, int k){        
        pair<int, int> res;
        res.first = 0;
        res.second = INT_MAX-1;
        
        int max_elem = INT_MIN;
        priority_queue<pi, vector<pi>, greater<pi>> q;
        for(int i=0; i<k; i++){
            if(max_elem<arr[i][0]){
                max_elem = arr[i][0];
                // max_elem.first = i, max_elem.second=0;
            }
            q.push({arr[i][0], {i, 0}});
        }
        
        // res.push_back(q.top().first, max_elem);
        while(true){
            pi t = q.top();
            int val = t.first, arr_ind = t.second.first, ind = t.second.second;
            q.pop();
            
            if(max_elem - val < res.second-res.first){
                res.first = val;
                res.second = max_elem;
            }
            
            if(ind == n-1){
                break;
            }
            else{
                q.push({arr[arr_ind][ind+1], {arr_ind, ind+1}});
                max_elem = max(max_elem, arr[arr_ind][ind+1]);
            }
        }
        
        return res;
        
    }
};

int main(){
    int t;
    cin>>t;
    while(t--)
    {
        int n, k;
        cin>>n>>k;
        int arr[N][N];
        pair<int,int> rangee;
        for(int i=0; i<k; i++)
            for(int j=0; j<n; j++)
                cin>>arr[i][j];
        Solution obj;
	    rangee = obj.findSmallestRange(arr, n, k);
	    cout<<rangee.first<<" "<<rangee.second<<"\n";
    }   
	return 0;
}

  // } Driver Code Ends