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

node* createnode(int x){
    node *curr = new node();
    curr->data = x;
    curr->left = NULL;
    curr->right = NULL;

    return curr;
}

// PASS ARGS BY REF. THIS REDUCES TIME TAKEN AS THERE WONT BE ANY COPY CREATED EVERYTIME WHILE PASSING

// inorder_ind is a map that has pairs <value, its index in inorder>. its used to decrease time taken to get index of inorder value
// inord_strt, inord_end - start and end indices of curr part of inorder array
// pre_start, pre_end - start and end of curr part of preorder array

node* create_tree(int preorder[], int inorder[], unordered_map<int, int> &inorder_ind, int inord_strt, int inord_end, int pre_start, int pre_end){
    if(pre_start>pre_end || inord_strt>inord_end){return NULL;}

    node *curr = createnode(preorder[pre_start]);

    int curr_inord = inorder_ind[preorder[pre_start]]; // get index of preorder's starting elem frm inorder array
    int num_to_left = curr_inord - inord_strt; // find no. of elems to left of curr elem in inorder array

    // num_to_left is used to indicate the no. of elements in left subtree.
    // left subtree
        // inorder - frm inord_strt to (index of curr elem in inord-1)
        // preorder - frm pre_strt+1 to pre_strt+num_to_left
    // right subtree
        // inorder - frm index of curr_elem in inorder+1 to inord_end
        // preorder - frm pre_strt+num_to_left+1(left subtree's +1) to pre_end
    curr->left = create_tree(preorder, inorder, inorder_ind, inord_strt, curr_inord-1, pre_start+1, pre_start+num_to_left);
    curr->right = create_tree(preorder, inorder, inorder_ind, curr_inord+1, inord_end, pre_start+num_to_left+1, pre_end);
    return curr;
}

int main(){
    node* root = create();
    return 0;
}