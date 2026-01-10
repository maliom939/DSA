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

node* create_node(int x){
    node* curr = new node();
    curr->data = x;
    curr->left = NULL;
    curr->right = NULL;
    return curr;
}

void create_bst(node* root, int post[], int n, int *ind, int l, int r){
    if(*ind<0 || post[*ind]<l || post[*ind]>r){
        return;
    }
    if(post[*ind]>root->data){
        root->right = create_node(post[*ind]);
        (*ind)--;
        create_bst(root->right, post, n, ind, root->data+1, r);
    }

    if(*ind<0 || post[*ind]<l || post[*ind]>r){
        return;
    }

    if(post[*ind]<root->data){
        root->left = create_node(post[*ind]);
        (*ind)--;
        create_bst(root->left, post, n, ind, l, root->data-1);
    }
    // node *curr = create_node(post[*ind]);
    // curr->right = 
}


node *bst_frm_postorder(int post[], int n){
    node *root = NULL;
    if(n==0){
        return root;
    }
    root = create_node(post[n-1]);
    if(n==1){
        return root;
    }
    int ind = n-2;
    create_bst(root, post, n, &ind, INT_MIN, INT_MAX);
    return root;
}

void inorder(node *root){
    if(root){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}

int main(){
    int n;
    cin>>n;
    int post[n];
    cout<<"Enter Postorder: ";
    for(int i=0; i<n; i++){
        cin>>post[i];
    }

    node* root = bst_frm_postorder(post, n);
    cout<<"\nInorder: ";
    inorder(root);
    return 0;
}