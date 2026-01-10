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

node* lca(node* root ,int n1 ,int n2 ){
    if(!root){return root;} // return null when root==null
    
    if(root->data == n1 || root->data == n2){// return the root that contains n1, n2
        return root;
    }
    
    node *lb = lca(root->left, n1, n2); 
    node *rb = lca(root->right, n1, n2);
    
    if(lb && rb){ // if lb & rb that means lb contains 1 and rb contains 1. since none of them contain both and curr root is meeting point of lb, rb, lca would be curr root
        return root;
    }
    else if(lb){ // if rb is null, then either lb has both or only 1. either ways we return lb as it might give req soln
        return lb;
    }
    else{// similarly to abv, if lb is null, either rb has both or only 1.
        return rb;
    }

    // when lb & rb are both null, then we return null. this case is taken care in else block
}

int main(){
    node* root = create();

    return 0;
}