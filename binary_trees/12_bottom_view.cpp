#include<bits/stdc++.h>
using namespace std;

// Q - Given a Binary Tree, we need to print the bottom view from left to right. A node x is there in output if x is the bottommost node at its horizontal distance. Horizontal distance of left child of a node x is equal to horizontal distance of x minus 1, and that of right child is horizontal distance of x plus 1. 

typedef struct node{
    int val;
    struct node *left;
    struct node *right;
    int hd = INT_MAX;
}node;

bool sortnodes(node *node1, node *node2){
    return node1->hd < node2->hd;
}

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

// do level order traversal. if u get a hd that isnt in map, add the node, else replace node of that hd with curr node with horizontal dist 'hd'

void bottom_view(node *root){
    if(!root){
        return;
    }
    queue<node*> q;// instead of adding hd to node declaration(in struct node), make datatype of queue as {node*, hd}
    unordered_map<int, node*> hd_node;
    root->hd = 0;
    q.push(root);
    hd_node[0] = root;

    while(!q.empty()){
        node *curr = q.front();
        q.pop();
        int curr_hd = curr->hd;

        if(curr->left){
            curr->left->hd = curr_hd-1;
            /*if(hd_node.find(curr->left->hd)==hd_node.end()){
                hd_node[curr->left->hd] = curr->left;
            }
            else{

            }*/
            hd_node[curr->left->hd] = curr->left;
            q.push(curr->left);
        }
        if(curr->right){
            curr->right->hd = curr_hd+1;
            hd_node[curr->right->hd] = curr->right;
            q.push(curr->right);
        }
    }
    cout<<"Bottom view:\n";
    vector<node*> vec;
    for(auto i:hd_node){
        vec.push_back(i.second);
    }
    sort(vec.begin(), vec.end(), sortnodes);
    for(auto i:vec){
        cout<<i->hd<<" "<<i->val<<endl;
    }
}

int main(){
    node *root = create();
    bottom_view(root);
    return 0;
}