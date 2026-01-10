#include<bits/stdc++.h>
using namespace std;

// Q - given flights with each elem = (src, dst, price). find min cost to reach dest from src with atmost k stops.

// Logic - use bellman ford algo. Do normal relaxation. Do this k+1 (k+1th time for reaching dst) times. After this if price[d]==INT_MAX, then it cant be reached in k stops.

int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
//         vector<vector<pair<int, int>>> adjList(n);
//         for(int i=0; i<flights.size(); i++){
//             int s = flights[i][0], d = flights[i][1], w= flights[i][2];
//             adjList[s].push_back({d,w});
//         }
    
//         priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
    
//         pq.push(make_tuple(0, src, 0));
    
//         while(!pq.empty()){
//             auto [cost, curr, curr_k] = pq.top();
//             pq.pop();
//             if(curr==dst){return cost;}
//             if(curr_k > k){continue;}
//             // if(curr_k<=k){
//                 for(auto child: adjList[curr]){
//                     int d = child.first, w=child.second;
//                     pq.push(make_tuple(cost+w, d, curr_k+1));
//                 }
//             // }
//         }
    
    vector<int> prices(n, INT_MAX);
    vector<int> tmp_prices(n, INT_MAX);
    prices[src]=0;
    
    for(int i=0; i<k+1; i++){
        for(auto j: flights){
            int s = j[0], d=j[1], w=j[2];
            if(prices[s]==INT_MAX){continue;} // basically means that s isnt visited
            
            if(prices[s] + w < tmp_prices[d]){
                tmp_prices[d] = prices[s] + w;
            }
        }
        for(int j=0; j<n; j++){ // copy tmp_prices to prices
            prices[j] = tmp_prices[j];
        }
    }
    
    if(prices[dst]==INT_MAX){
        return -1;
    }
    else{
        return prices[dst];
    }
    
    // return -1;
}