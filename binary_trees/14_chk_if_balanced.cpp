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



bool dfs(node *root, int &h){
    if(!root){
        h = 0;
        return true;
    }
    
    int lh, rh;
    bool lb = dfs(root->left, lh);
    bool rb = dfs(root->right, rh);
    h = max(lh, rh) + 1;
    if(lb && rb){
        if(abs(lh-rh)>1){
            return false;
        }
        else{
            return true;
        }
    }
    return false;
}


bool isBalanced(node *root){
    int h;
    if(dfs(root, h)){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    //node *root = create();
    //level_order_spiral(root);

    vector<int> vec;
    vec.push_back(5);
    vec.push_back(2);
    vec.clear();
    cout<<vec.size()<<endl;
    vec.push_back(3);
    for(auto i = vec.begin(); i!=vec.end(); i++){
        cout<<*i<<" ";
    }

    return 0;
}