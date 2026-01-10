#include<bits/stdc++.h>
using namespace std;

// Given the root of a binary tree, return the length of the diameter of the tree.
// The diameter of a binary tree is the length of the longest path between any two nodes in a tree. This path may or may not pass through the root.
// The length of a path between two nodes is represented by the number of edges between them.
// in a binary tree - number of nodes = number of edges + 1

struct node{
    int val;
    node *left, *right;
};

node* create(){
	int x;
	node *newnode = new node;
	cout<<"Enter data: -1 for no node: ";
	cin>>x;
	if(x==-1){
		return NULL;}
	newnode->val = x;
	cout<<"\nEnter left child of "<<x<<endl;
	newnode->left = create();
	cout<<"\nEnter right child of "<<x<<endl;
	newnode->right = create();
	return newnode;
}

int height(node *root){
    if(root==NULL){
        return -1;
    }
    int left = height(root->left);
    int right = height(root->right);

    return max(left, right)+1;
}

int diameter(node *root, int &height){
    if(root==NULL){// if root ==NULL, diameter =0 as theres no edges. height=-1 cause height of leaf node=0
        height = -1;
        return 0;
    }
    int left_height=0, right_height=0;
    int left_diam = diameter(root->left, left_height); // get diameter of left subtree
    int right_diam = diameter(root->right, right_height);// get diameter of right subtree
    // we simulateneously get height of left and right subtree 
    height = max(left_height, right_height)+ 1; // get height of curr root

    return max(left_height + right_height + 2, max(left_diam, right_diam));
    // diameter can either pass through the curr root or can be present in any one of its subtrees
    // if it passes throught the curr root, then diameter would always go frm deepest node of left subtree(left_height), to curr root, to deepest node of right subtree(right_height). left_subtree->curr root 1 edge and curr root->right subtree - 1edge. thus we add 2 
    // else it would be max of diameter of left, right subtree
}


// Abv Diameter fun returns edges in longest path. add 1 to get number of nodes
int main(){
    node *root = create();
    int height;
    cout<<"\nDiameter: "<<diameter(root, height)+1;
    return 0;
}