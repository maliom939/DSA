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

// Q - given bst. Find median
// Logic - do 1 traversal to get num of nodes. Then do next traversal to find median
// Catch is that we have to do this in O(1) space(else normal inorder is good)

// We can do inorder/preorder in O(1) space using Morris traversal

float findMedian(struct node *root){
    int cnt=0;
    node *curr = root;

    // get num of nodes
    while(curr!=NULL){  
        if(curr->left==NULL){
            cnt++;
            curr = curr->right;
        }
        else{
            node *prev = curr->left;
            while(prev->right && prev->right!=curr){
                prev = prev->right;
            }
            
            if(prev->right==NULL){
                prev->right=curr;
                curr=curr->left;
            }
            else{
                prev->right=NULL;
                cnt++;
                curr = curr->right;
            }
        }
    }
    
    node *prev;
    curr = root;
    int i=0;
    // Use i to point to curr node num. When we get the req node, print median.
    // For even nodes, maintain a prev pointer. When i==(count/2)+1, median=(prev+curr)/2
    while(curr!=NULL){
        if(curr->left==NULL){
            i++;
            if(cnt%2!=0 && i==((cnt+1)/2)){
                return curr->data;
            }
            else if(cnt%2==0 && i== (cnt/2 + 1)){
                return float(prev->data+curr->data)/2.0;
            }
            prev = curr;
            curr = curr->right;
            
        }
        else{
            node *pre = curr->left;
            while(pre->right && pre->right!=curr){
                pre = pre->right;
            }
            if(pre->right==NULL){
                pre->right=curr;
                curr=curr->left;
            }
            else{
                pre->right=NULL;
                prev = pre;
                i++;
                if(cnt%2!=0 && i==((cnt+1)/2)){
                    return curr->data;
                }
                else if(cnt%2==0 && i== (cnt/2 + 1)){
                    return float(prev->data+curr->data)/2.0;
                }
                prev = curr;
                curr = curr->right;
                // if(i==(cnt/2 + 1)){
                //     break;
                // }
            }
        }
    }
}

int main(){
    node* root = create();
    return 0;
}