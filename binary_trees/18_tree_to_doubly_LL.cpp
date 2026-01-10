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

// we maintain a prev and root pointer(root means curr)
// prev points to prev in inorder which is also prev in dll
// everytime we go forward in inorder, we establish a connection b/w prev and root and then make prev = root. this ensures that for next node, prev is curr root

void inorder(node *root, node *&head, node *&prev, int &f){
    if(!root){
        return;
    }
    inorder(root->left, head, prev, f);// f is used to assign head
    if(f==0){
        f=1;
        head = root;
        prev = root;
    }
    else{
        prev->right = root;
        prev->right->left = prev;
        prev = prev->right;
    }
    inorder(root->right, head, prev, f);
    // if(root->left){inorder(root->left, l);}
    // l.push_front(root);
    // if(root->right){inorder(root->right, l);}
}
//Function to convert binary tree to doubly linked list and return it.
node * bToDLL(node *root)
{
    node *head, *prev;
    int f=0;
    head = NULL;
    prev = NULL;
    inorder(root, head, prev, f);
    return head;
}

int main(){
    node* root = create();
    return 0;
}