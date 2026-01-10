vector<int> kLargest(int arr[], int n, int k) {
    vector<int> res;
    priority_queue<int> pq;
    for(int i=0; i<n; i++){pq.push(arr[i]);}
    
    while(k--){
        res.push_back(pq.top());
        pq.pop();
    }
    
    return res;
}