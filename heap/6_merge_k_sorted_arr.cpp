#include<bits/stdc++.h>
#define N 105
using namespace std;

void printArray(vector<int> arr, int size){
    for (int i=0; i < size; i++)
	cout << arr[i] << " ";
}

typedef pair<int, pair<int, int>> pi;

class Solution
{
    public:
    vector<int> mergeKArrays(vector<vector<int>> arr, int k){
        vector<int> res;
        
        priority_queue<pi, vector<pi>, greater<pi>> q; // min heap
        
        for(int i=0; i<k; i++){// push 1st elems of each sorted array
            q.push({arr[i][0], {i, 0}});
        }
        
        while(!q.empty()){
            pi t = q.top(); // pop the top elem(smallest)
            q.pop();
            
            res.push_back(t.first);
            
            int val = t.first;
            int arr_num = t.second.first;
            int ind_num = t.second.second;

            if(ind_num+1<k){
                q.push({arr[arr_num][ind_num+1], {arr_num, ind_num+1}});
                
            }
        }
        
        return res;
        
    }
};

int main(){
	int t;
	cin>>t;
	while(t--){
	    int k;
	    cin>>k;
	    vector<vector<int>> arr(k, vector<int> (k, 0));
	    for(int i=0; i<k; i++){
	        for(int j=0; j<k; j++)
	        {
	            cin>>arr[i][j];
	        }
	    }
	    Solution obj;
    	vector<int> output = obj.mergeKArrays(arr, k);
    	printArray(output, k*k);
    	cout<<endl;
    }
	return 0;
}
