#include<bits/stdc++.h>
using namespace std;

// Q - Given two binary trees, we have to check if each of their levels are anagrams of each other or not. 
// basically check if levels are anagrams(random order or elems)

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

// do level order. for each level, push its elems into vector and sort the vector

bool anagram(node *root1, node *root2){
    if(root1==NULL && root2==NULL){return true;}
    if(root1==NULL || root2==NULL){return false;}

    queue<node *>q1;
    queue<node *>q2;

    vector<int> vec1;
    vector<int> vec2;

    q1.push(root1);
    q2.push(root2);
    while(!q1.empty() && !q2.empty()){
        int n1 = q1.size();
        int n2 = q2.size();
        if(n1!=n2){return false;}

        while(n1--){
            node *node1 = q1.front();
            q1.pop();
            if(node1->left!=NULL){
                q1.push(node1->left);
            }
            if(node1->right!=NULL){
                q1.push(node1->right);
            }
            vec1.push_back(node1->data);
        }
        
        while(n2--){
            node *node2 = q2.front();
            q2.pop();
            if(node2->left!=NULL){
                q2.push(node2->left);
            }
            if(node2->right!=NULL){
                q2.push(node2->right);
            }
            vec2.push_back(node2->data);
        }

        sort(vec1.begin(), vec1.end());
        sort(vec2.begin(), vec2.end());

        if(vec1.size()!=vec2.size()){return false;}
        for(int i=0; i<vec1.size(); i++){
            if(vec1[i]!=vec2[i]){return false;}
        }

        vec1.clear();
        vec2.clear();
    }

    return true;
}

int main(){
    node* root1 = create();
    cout<<"\n";
    node *root2 = create();
    if(anagram(root1, root2)){cout<<"\nYes";}
    else{cout<<"\nNo";}
    return 0;
}