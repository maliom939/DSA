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
    curr->left = NULL;
    curr->right = NULL;
    curr->data = x;
    return curr;
}

// O(N^2) soln. for every elem, we start frm root, find its pos by comparing it to curr node and insert.
// Inserting 1 elem - O(N) - as we compare with all nodes in a skewed tree
// Inserting n elem - O(N^2)

node* create_tree(node *root, int val){
    if(!root){
        root = create_node(val);
        return root;
    }

    if(val < root->data){
        root->left = create_tree(root->left, val);
    }
    else if(root->data < val){
        root->right = create_tree(root->right, val);
    }

    return root;
}

node* build_frm_preorder(int pre[], int n){
    node* root = NULL;
    for(int i=0; i<n; i++){
        root = create_tree(root, pre[i]);
    }
    return root;    
}



// O(N) soln
// we start frm root and keep adding nodes as we traverse the array frm start to end
// each node has a range (l,r). if its in that range that means we can insert that node in current recusrion call. (l,r) is determined by node's parent.
    //left child - (l, curr_data-1)
    //right child - (curr_data+1, r)
// if curr elem of pre dosent isnt in range (l,r) then we can return back so that it can be entered by prev recursion calls
void create_tree_best(node *curr, int pre[], int n, int *ind, int l, int r){
    // static int pos = 0;

    if(*ind == n || pre[*ind]<l || pre[*ind]>r){
        return;
    }
    
    if(pre[*ind] < curr->data){
        curr->left = create_node(pre[*ind]);
        (*ind)++;
        create_tree_best(curr->left, pre, n, ind, l, curr->data-1);
    }

    if(*ind == n || pre[*ind]<l || pre[*ind]>r){
        return;
    }

    if(pre[*ind] > curr->data){
        curr->right = create_node(pre[*ind]);
        (*ind)++;
        create_tree_best(curr->right, pre, n, ind, curr->data+1, r);
    }
}

node* build_tree_best(int pre[], int n){
    if(n==0){
        return NULL;
    }
    node *root = create_node(pre[0]);
    if(n==1){return root;}

    int ind = 1;
    create_tree_best(root, pre, n, &ind, INT_MIN, INT_MAX);
    return  root;
}

void inorder(node *root){
    if(!root){return;}

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

// Another O(N) method. Pass only upper bound.
// For left child, upper bound = curr_data
// For right child, upper bound = upper bound
// So if curr elem is > upper bound, means its neither left or right child. So return NULL

node* build(vector<int>& preorder, int &i, int ub){
    if(i>=preorder.size() || preorder[i]>ub){return NULL;}
    node *curr = new node(preorder[i++]);
    curr->left = build(preorder, i, curr->data);
    curr->right = build(preorder, i, ub);
    return curr;
}
node* bstFromPreorder(vector<int>& preorder) {
    int i=0;
    return build(preorder, i, INT_MAX);
}

int main(){
    int n;
    cin>>n;
    int pre[n];
    cout<<"Enter Preorder: ";
    for(int i=0; i<n; i++){
        cin>>pre[i];
    }

    node* root = build_tree_best(pre, n);
    cout<<"\nInorder: ";
    inorder(root);
    // node* root = create();
    return 0;
}