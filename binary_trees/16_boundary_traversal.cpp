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

// Given a Binary Tree, find its Boundary Traversal. The traversal should be in the following order: 

// Left boundary nodes: defined as the path from the root to the left-most node ie- the leaf node you could reach when you always travel preferring the left subtree over the right subtree. 
// Leaf nodes: All the leaf nodes except for the ones that are part of left or right boundary.
// Reverse right boundary nodes: defined as the path from the right-most node to the root. The right-most node is the leaf node you could reach when you always travel preferring the right subtree over the left subtree. Exclude the root from this as it was already included in the traversal of left boundary nodes.
// Note: If the root doesn't have a left subtree or right subtree, then the root itself is the left or right boundary. 

// left boundary - travel all nodes in left view of tree. dont add leaves as we add them in next step
// for leaves do inorder traversal of tree (LNR) (preorder or postorder would also wrk) and add only leaves
// right boundary - travel all nodes in right view of tree and reverse the result. dont add leaves as we have already added them in prev step

bool isleaf(node *root){
    return (root->left == NULL && root->right==NULL);
}

void lefttraversal(node *root, vector<int> &res){
    if(!root){
        return;
    }
    node *curr = root;
    
    if(isleaf(root)){return;}

    res.push_back(root->data);
    if(root->left){
        lefttraversal(root->left, res);
    }
    else if(root->right){
        lefttraversal(root->right, res);
    }
}

void righttraversal(node *root, vector<int> &res){
    if(!root){return;}
    if(isleaf(root)){return;}

    res.push_back(root->data);
    if(root->right){
        righttraversal(root->right, res);
    }
    else if(root->left){
        righttraversal(root->left, res);
    }
}

void leavestraversal(node *root, vector<int> &res){
    if(!root){return;}
    
    if(isleaf(root)){
        res.push_back(root->data);
        return;
    }
    if(root->left){
        leavestraversal(root->left, res);
    }
    if(root->right){
        leavestraversal(root->right, res);
    }
}

vector <int> printBoundary(node *root)
{
    vector<int> res;
    if(!root){return res;}
    else{res.push_back(root->data);}
    
    lefttraversal(root->left, res);
    leavestraversal(root, res);
    
    vector<int> tmp;
    righttraversal(root->right, tmp);
    
    for(int i=tmp.size()-1; i>=0; i--){
        res.push_back(tmp[i]);
    }
    return res;
}

int main(){
    node* root = create();
    vector<int> res = printBoundary(root);
    for(auto i : res){
        cout<<i<<" ";
    }
    return 0;
}