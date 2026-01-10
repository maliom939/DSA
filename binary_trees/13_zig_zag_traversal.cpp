#include<bits/stdc++.h>
using namespace std;

struct node{
    int val;
    node *left, *right;
};

node* create(){
	int x;
	node *newnode = new node;
	cout<<"Enter data: -1 for no node: ";
	cin>>x;
	if(x==-1){
		return NULL;}
	newnode->val = x;
	cout<<"\nEnter left child of "<<x<<endl;
	newnode->left = create();
	cout<<"\nEnter right child of "<<x<<endl;
	newnode->right = create();
	return newnode;
}


void level_order_spiral(node *root){
    if(root==NULL){return;}

    stack<node*> st1;
    stack<node*> st2;

    st1.push(root);
    cout<<"\nLevel order spiral: ";
    while(!st1.empty() || !st2.empty()){
        while(!st1.empty()){
            node *curr = st1.top();
            cout<<curr->val<<" ";
            st1.pop();
            if(curr->left){st2.push(curr->left);}
            if(curr->right){st2.push(curr->right);}
        }
        while(!st2.empty()){
            node *curr = st2.top();
            cout<<curr->val<<" ";
            st2.pop();
            if(curr->right){st1.push(curr->right);}
            if(curr->left){st1.push(curr->left);}
            
        }
    }
}

int main(){
    //node *root = create();
    //level_order_spiral(root);

    // vector<int> vec;
    // vec.push_back(5);
    // vec.push_back(2);
    // vec.clear();
    // cout<<vec.size()<<endl;
    // vec.push_back(3);
    // for(auto i = vec.begin(); i!=vec.end(); i++){
    //     cout<<*i<<" ";
    // }

    

    return 0;
}