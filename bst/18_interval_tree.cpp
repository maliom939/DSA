#include<bits/stdc++.h>
using namespace std;

struct node{
    int st, end;
    int max;
    node *left;
    node *right;

    node(int s, int e){
        st=s, end=e;
        left = right = NULL;
    }
};

// Q - given intervals, find all conflicts

// Logic - make an interval tree(every node is an interval)

node *insert(node *root, int s, int e){// insertion is same as bst. we consider start of interval for insertion
    if(!root){
        root = new node(s,e);
        root->max = e;
        return root;
    }
    else{
        if(s < root->st){
            root->left = insert(root->left, s, e);
        }
        else{
            root->right = insert(root->right, s, e);
        }

        if(root->max < e){// update max of root everytime a new elem is entered into its subtree
            root->max = e;// max stores the largest end of interval in subtree
        }
        return root;
    }
}

bool overlap(node *root, int s, int e){// both cases of overlap are considered here
    if(root->st < e &&  s < root->end){return true;}
    return false;
}

void search(node *root, int s, int e){
    if(!root){return;}

    if(overlap(root, s, e)){
        cout<<"("<<s<<", "<<e<<") with ";
        cout<<"("<<root->st<<", "<<root->end<<")\n";
    }
    else if(root->left!=NULL && root->left->max >= s){// if left subtree exists and max in that subtree >=s. then there exists some interval in the subtree that would overlap with (s,e)
        search(root->left, s, e);
    }
    else{
        search(root->right, s, e);
    }
}

void preorder(node *root){
    if(root){
        cout<<"("<<root->st<<", "<<root->end<<"): "<<root->max<<endl;
        preorder(root->left);
        preorder(root->right);
    }
}

void print_conflicting(pair<int,int> arr[], int n){
    node *root = NULL;
    
    for(int i=0; i<n; i++){// for every elem, search tree for conflicts with this elem. Then insert into tree
        search(root, arr[i].first, arr[i].second);
        root = insert(root, arr[i].first, arr[i].second);
    }

    cout<<"\nPreorder\n";
    preorder(root);
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    pair<int,int> arr[n];

    cout<<"Enter "<<n<<" intervals\n";
    for(int i=0; i<n; i++){
        int s,e;
        cin>>s>>e;
        arr[i] = {s,e};
    }

    print_conflicting(arr, n);

    return 0;
}

// 6
// 1 5 3 7 2 6 10 15 5 6 4 100