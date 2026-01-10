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

node* kth_ancest(node *root, int val, int k, int &i){
	if(!root){return NULL;}
	if(root->data==val){
		i = 0;
		return NULL;}
	
	int l_ind=-1, r_ind=-1;
	node *l = kth_ancest(root->left, val, k, l_ind);
	if(l != NULL){return l;}// if we got frm subtree
	if(l_ind>=0){// if we didnt get
		if(l_ind+1==k){// if curr root is kth
			l_ind = -1;
			return root;
		}
		else{// if curr root isnt kth
			i = l_ind+1;
			return NULL;
		}
		
	}
	node *r = kth_ancest(root->right, val, k, r_ind);
	if(r != NULL){return r;}// if we got frm subtree
	if(r_ind>=0){// if we didnt get
		if(r_ind+1==k){// if curr root is kth
			r_ind = -1;
			return root;
		}
		else{// if curr root isnt kth
			i = r_ind+1;
			return NULL;
		}
		
	}

	return NULL;
}

int main(){
    node* root = create();

	int i = -1;
	node *kth = kth_ancest(root, 5, 3, i);
	if(kth == NULL){cout<<"\nAncest dosent exist\n";}
	else{cout<<"\nAncest is "<<kth->data<<"\n";}
    return 0;
}

// 1 2 4 -1 -1 5 -1 -1 3 -1 -1