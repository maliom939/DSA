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

// Logic - get inorder of bst. Split the array into 2. the mid elem is curr node. Its left subarr if left subtree and right subarr is right sub tree. Repeat the same
void inorder(node *root, vector<int> &inord){
    if(!root){return;}
    inorder(root->left, inord);
    inord.push_back(root->data);
    inorder(root->right, inord);
}

void preorder(node *root){
    if(root!=NULL){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
node* create_bal_bst(vector<int> inord, int l, int r){
    if(l>r){return NULL;}

    node *root = new node();
    int mid = (l+r)/2;
    root->data = inord[mid];

    root->left = create_bal_bst(inord, l, mid-1);
    root->right = create_bal_bst(inord, mid+1, r);

    return root;
}

node* balanced_tree(node *root){
    vector<int> inord;
    inorder(root, inord); // get inorder traversal(sorted order)
    node *new_root = create_bal_bst(inord, 0, inord.size()-1);
    return new_root;
}

int main(){
    node* root = create();

    node *new_root = balanced_tree(root);
    // vector<int> inord;
    // inorder(new_root, inord);

    cout<<"\nNew Preorder: ";
    preorder(new_root);
    // for(auto i: inord){
    //     cout<<i<<" ";
    // }
    return 0;
}

// 4 3 2 1 -1 -1 -1 -1 -1