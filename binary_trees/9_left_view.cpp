#include<bits/stdc++.h>
using namespace std;

typedef struct node{
    int x;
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
	newnode->x = x;
	cout<<"\nEnter left child of "<<x<<endl;
	newnode->left = create();
	cout<<"\nEnter right child of "<<x<<endl;
	newnode->right = create();
	return newnode;
}

void left_view(node *root){
    cout<<"\nLeft view: ";
    if(!root){return;}

    queue<node*> q;
    q.push(root);
    cout<<q.front()->x<<" ";

    while(!q.empty()){
        int n =q.size();
        while(n>0){
            node *curr = q.front();
            q.pop();

            if(curr->left){
                q.push(curr->left);
            }
            if(curr->right){
                q.push(curr->right);
            }
            n--;
        }
        if(!q.empty()){
            cout<<q.front()->x<<" ";}
    }
}

int main(){
    node* root = create();
    left_view(root);
    return 0;
}