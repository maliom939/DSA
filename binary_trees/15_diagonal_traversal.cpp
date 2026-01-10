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

// travel right subtree at every node and add the left child if it exists. left is added cause the start of next diagonal(in which left child is) would not be connected to the left child(left child would have its parent in prev diagonal and not in curr diagonal. so while travelling right frm the start of next diagonal we wont reach the left child as its parent was in prev diag and a node cant have 2 parents)

vector<int> diagonal_traversal(node *root){
    vector<int> res;
    if(!root){return res;}

    queue<node*> q;
    q.push(root);

    while(!q.empty()){
        node* curr = q.front();
        q.pop();
        while(curr){
            res.push_back(curr->data);
            if(curr->left){ // if left exists, that means in next diagonal we wont be able to reach the left child just by travlleing right frm start of next diagonal. so we add the left child. this acts as a new start for the next diagonal
                q.push(curr->left);
            }
            curr = curr->right;
        }
    }
    return res;
}

int main(){
    node* root = create();
    vector<int> res = diagonal_traversal(root);
    cout<<"\nDiagonal: ";
    for(auto i:res){
        cout<<i<<" ";
    }
    return 0;
}