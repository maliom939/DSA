#include<bits/stdc++.h>
using namespace std;

// Q - get all paths that have sum k. Start and End can be intermediate nodes
typedef struct node{
    int data;
    struct node *left;
    struct node *right;
    node(int x){
        data = x;
        left = right = NULL;
    }
}node;

// node* create(){
// 	int x;
// 	node *newnode = new node();
// 	cout<<"Enter data: -1 for no node: ";
// 	cin>>x;
// 	if(x==-1){
// 		return NULL;}
// 	newnode->data = x;
// 	cout<<"\nEnter left child of "<<x<<endl;
// 	newnode->left = create();
// 	cout<<"\nEnter right child of "<<x<<endl;
// 	newnode->right = create();
// 	return newnode;
// }

// Do postorder. Push curr elem b4 calling child. After calling child, in curr iteration, curr node would be end of path. 
// Maintain a vector to store all elems of path. At each node, consider that node as end of path. And find all k_sum contiguous subarr in vector
void k_sum(node *root, vector<int> &path, int k){
    if(root==NULL){return;}

    path.push_back(root->data);// Push curr elem and then call child
    k_sum(root->left, path, k);
    k_sum(root->right, path, k);

    // Find k_sum paths with curr node as end of path
    int sum=0;
    for(int i=path.size()-1; i>=0; i--){
        sum+=path[i];
        if(sum==k){
            for(int j=i; j<path.size(); j++){
                cout<<path[j]<<" ";
            }
            cout<<endl;
        }
    }
    path.pop_back(); // pop curr node so that when we return frm curr recursion call, the prev call would have that prev node as end of path
}

int main(){
    node* root = new node(1);
    root->left = new node(3);
    root->left->left = new node(2);
    root->left->right = new node(1);
    root->left->right->left = new node(1);
    root->right = new node(-1);
    root->right->left = new node(4);
    root->right->left->left = new node(1);
    root->right->left->right = new node(2);
    root->right->right = new node(5);
    root->right->right->right = new node(2);

    // node* root = create();

    vector<int> tmp;
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    k_sum(root, tmp, k);
    return 0;
}

// 1 3 2 -1 -1 1 1 -1 -1 -1 1 4 1 -1 -1 2