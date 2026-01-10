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

// Q - merge 2 balanced bst to get a balanced bst

// Logic - get inorder of both, then merge them(O(m+n), O(m+n)). Then make balanced BST using the obtained inorder(use logic of cnvrt BST to balanced BST).

void inorder(node *root, vector<int> &inord){
    if(root){
        inorder(root->left, inord);
        inord.push_back(root->data);
        inorder(root->right, inord);
    }
}

node* bst_frm_inorder(int inord[], int l, int r){
    if(l>r){return NULL;}
    int mid = l + (r-l)/2;

    node* root = new node();
    root->data = inord[mid];

    root->left = bst_frm_inorder(inord, l, mid-1);
    root->right = bst_frm_inorder(inord, mid+1, r);

    return root;
}

node* merge_tree(node *root1, node *root2){
    vector<int> inord1, inord2;
    inorder(root1, inord1);
    inorder(root2, inord2);

    int m = inord1.size(), n=inord2.size();
    int inord[m+n];

    // Merge 2 inorder to get inorder of final tree
    int i=0, j=0,k=0;
    while(i<m && j<n){
        if(inord1[i]<=inord2[j]){
            inord[k++] = inord1[i++];
        }
        else{
            inord[k++] = inord2[j++];
        }
    }

    while(i<m){
        inord[k++] = inord1[i++];
    }
    while(j<n){
        inord[k++] = inord2[j++];
    }

    return bst_frm_inorder(inord, 0, m+n-1);
}

void preorder(node *root){
    if(root){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
int main(){
    cout<<"Enter tree1\n";
    node* root1 = create();
    cout<<"\n\nEnter tree2\n";
    node* root2 = create();

    
    node *root = merge_tree(root1, root2);

    cout<<"\n\nPreorder: ";
    preorder(root);

    vector<int> inord;
    inorder(root, inord);
    cout<<"\nInorder: ";
    for(auto i: inord){
        cout<<i<<" ";
    }
    return 0;
}

// Tree1 - 100 50 20 -1 -1 70 -1 -1 300 -1 -1
// Tree2 - 80 40 -1 -1 120 -1 -1