#include<bits/stdc++.h>
using namespace std;

// Q - Given a Binary Tree, find size of the Largest Independent Set(LIS) in it. A subset of all tree nodes is an independent set if there is no edge between any two nodes of the subset. 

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

unordered_map<node *, int> m;

// for every node there are 2 possiblities
    // consider lis of its children
    // consider lis of its grandchildren if they exist and also consider itself
int lis(node *root){
    if(!root){return 0;}

    if(m.find(root)!=m.end()){
        return m[root];
    }

    int s1 = lis(root->left);
    s1 += lis(root->right);

    int s2=0;

    if(root->left){
        s2 += lis(root->left->left) + lis(root->left->right);
    }
    if(root->right){
        s2 += lis(root->right->left) + lis(root->right->right);
    }

    m[root] = max(s1, s2+1);
    return max(s1, s2+1);
}

int main(){
    node* root = create();
    cout<<"\nLis: "<<lis(root);
    return 0;
}