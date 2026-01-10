#include<bits/stdc++.h>
using namespace std;

// Q - Top view of a binary tree is the set of nodes visible when the tree is viewed from the top. Given a binary tree, print the top view of it. The output nodes can be printed in any order. A node x is there in output if x is the topmost node at its horizontal distance. Horizontal distance of left child of a node x is equal to horizontal distance of x minus 1, and that of right child is horizontal distance of x plus 1. 

typedef struct node{
    int val;
    struct node *left, *right;
    int hd=INT_MAX;
}node;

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

void top_view(node *root){
    if(!root){return;}
    queue<node*> q;// instead of adding hd to node declaration(in struct node), make datatype of queue as {node*, hd}
    unordered_map<int, node*> m;

    root->hd = 0;
    m[0] = root;

    q.push(root);

    while(!q.empty()){
        node *curr = q.front();
        int curr_hd = curr->hd;
        q.pop();

        if(curr->left){
            curr->left->hd = curr_hd-1;
            if(m.find(curr->left->hd)==m.end()){
                m[curr->left->hd] = curr->left;
            }
            q.push(curr->left);
        }
        if(curr->right){
            curr->right->hd = curr_hd+1;
            if(m.find(curr->right->hd)==m.end()){
                m[curr->right->hd] = curr->right;
            }
            q.push(curr->right);
        }
    }
    cout<<"Top view\n";

    for(auto i:m){
        cout<<i.first<<" "<<i.second->val<<endl;
    }
}

int main(){
    node *root = create();
    top_view(root);
    return 0;
}