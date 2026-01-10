#include<bits/stdc++.h>
using namespace std;

vector<vector<int> > fourSum(vector<int> &arr, int k) {
    int n = arr.size();
    sort(arr.begin(), arr.end());
    vector<vector<int>> res;
    
    for(int i=0; i+3<n; i++){
        
        for(int j=i+1; j+2<n; j++){
            
            int a = j+1, b=n-1;
            int req = k - arr[i] - arr[j];
            while(a<b){
                if(arr[a]+arr[b] == req){
                    vector<int> tmp;
                    tmp.insert(tmp.end(), {arr[i],arr[j],arr[a],arr[b]});
                    res.push_back(tmp);
                    
                    int tmp1 = arr[a];
                    while(a<b && tmp1 == arr[a]){a++;}
                    
                    tmp1 = arr[b];
                    while(a<b && tmp1 == arr[b]){b--;}
                }
                else if(arr[a]+arr[b] < req){
                    a++;
                }
                else{
                    b--;
                }
            }
            int tmp = arr[j];
            while(j+2<n && tmp == arr[j+1]){
                j++;
            }
        }
        int tmp = arr[i];
        while(i+3<n && tmp == arr[i+1]){
            i++;
        }
    }
    
    return res;
}