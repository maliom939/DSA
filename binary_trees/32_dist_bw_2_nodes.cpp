#include<bits/stdc++.h>
using namespace std;

typedef struct node{
    int data;
    struct node *left;
    struct node *right;
}node;

node* create(){
	int x;
	node *newnode = new node();
	cout<<"Enter data: -1 for no node: ";
	cin>>x;
	if(x==-1){
		return NULL;}
	newnode->data = x;
	cout<<"\nEnter left child of "<<x<<endl;
	newnode->left = create();
	cout<<"\nEnter right child of "<<x<<endl;
	newnode->right = create();
	return newnode;
}

// Q - Given a binary tree and two node values your task is to find the minimum distance between them.

// 1st find their lca
// then find dist b/w lca and req node and then return their sum
node* lca(node *root, int a, int b){
    if(!root){return root;}
    if(root->data == a || root->data == b){return root;}
    
    node *lb = lca(root->left, a, b);
    node *rb = lca(root->right, a, b);
    
    if(lb && rb){return root;}
    if(lb){return lb;}
    else{return rb;}
}

int getdist(node *root, int x){ // returns no of nodes b/w lca and given val x(including both)
    if(!root){return 0;}
    if(root->data == x){return 1;}// if x is found, then it is 1 of the nodes on path frm lca to x. thus we return 1
    
    int lb = getdist(root->left, x);
    int rb = getdist(root->right, x);
    
    if(!lb && !rb){return 0;} // if lb and rb both dont have x, then return 0
    return lb+rb+1; // if any one of them has, then other would be 0. so we return lb+rb+1
}

/* Should return minimum distance between a and b
in a tree with given root*/
int findDist(node* root, int a, int b) {
    node *lc = lca(root, a, b);
    int adist = getdist(lc, a);
    int bdist = getdist(lc, b);
    return adist+bdist-2; // we get no. of nodes frm lca->a and lca->b. no. of edges = no. of nodes-1. so we get (adist-1) + (bdist-1) = adist+bdist - 2;
}

int main(){
    node* root = create();
    return 0;
}