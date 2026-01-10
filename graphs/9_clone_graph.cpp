#include<bits/stdc++.h>
using namespace std;

// Q - clone graph

// Logic - use a hashmap thats maintains val: clone_node. Then use normal dfs

struct Node{
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};

Node* dfs(Node *curr, vector<Node*> &visit){
    Node* new_curr = new Node(curr->val);
    visit[curr->val] = new_curr;
    
    for(auto k: curr->neighbors){
        if(visit[k->val]==NULL){
            Node* tmp = dfs(k, visit);
            new_curr->neighbors.push_back(tmp);
        }
        else{
            new_curr->neighbors.push_back(visit[k->val]);
        }
    }
    return new_curr;
}

Node* cloneGraph(Node* node) {
    if(!node){return NULL;}
    vector<Node*> visit(101, NULL);
    
    Node* res = dfs(node, visit);
    
    return res;
    
}