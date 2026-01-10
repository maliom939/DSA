#include<bits/stdc++.h>
using namespace std;

#define COUNT 5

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

void print2DUtil(node *root, int space){
    // Base case
    if (root == NULL)
        return;
 
    // Increase distance between levels
    space += COUNT;
 
    // Process right child first
    print2DUtil(root->right, space);
 
    // Print current node after space
    // count
    cout<<endl;
    for (int i = COUNT; i < space; i++)
        cout<<" ";
    cout<<root->data<<"\n";
 
    // Process left child
    print2DUtil(root->left, space);
}

// Q - Given a tree. Choose a subset of nodes that give max sum s.t no nodes are adj to each other(no 2 nodes have parent-child relation)

// Logic - Do postorder traversal. Calc 2 sums, 1st-including curr node. 2nd-excluding curr node
// Including curr node - curr->node + exclud_sum(curr->left) + exclud_sum(curr->right)
// Excluding curr node - max(includ_sum(curr->left), exclud_sum(curr->left)) + max(includ_sum(curr->right),             exclud_sum(curr->right)) - get max of left subtree + max of right subtree

int max_sum=INT_MIN;

void max_sum_tree(node *root, int &incl_sum, int &excl_sum){
    if(root==NULL){
        incl_sum = excl_sum = 0; return;
    }

    int is1=0, es1=0, is2=0, es2=0;
    max_sum_tree(root->left, is1, es1);
    max_sum_tree(root->right, is2, es2);

    incl_sum = es1+es2+root->data;
    //excl_sum = max(is1+is2, es1+es2);
    excl_sum = max(is1, es1) + max(is2, es2);

    if(max(incl_sum, excl_sum) > max_sum){
        cout<<root->data<<": "<<max(incl_sum, excl_sum)<<endl;
        max_sum = max(max_sum, max(incl_sum, excl_sum));
    }
    
}

int main(){
    node* root = create();
    print2DUtil(root, 0);
    int inc = 0, exc=0;
    max_sum_tree(root, inc, exc);
    cout<<"\n\nMax sum: "<<max_sum;
    return 0;
}

// Tree - 1 2 1 -1 -1 -1 3 4 -1 -1 5 -1 -1