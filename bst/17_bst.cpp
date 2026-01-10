#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node *left, *right;

    node(int val){
        data = val;
        left = right = NULL;
    }
};

node* insert(node *root, int val){
    if(root==NULL){
        root = new node(val);
        // root->data = val;
        // root->left = root->right = NULL;
    }
    else{
        node *curr = root;
        node *prev;
        while(curr){
            prev = curr;
            if(curr->data < val){
                curr = curr->right;
            }
            else{
                curr = curr->left;
            }
        }
        curr = new node(val);
        if(prev->data<val){
            prev->right = curr;
        }
        else{
            prev->left = curr;
        }
        
    }
    return root;
}

void inorder(node *root){
    if(root){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}

vector<int> code(int arr[], int n){
    node *root = NULL;
    vector<int> res;
    for(int i=n-1; i>=0; i--){
        node *curr = root;
        if(!curr){
            res.push_back(-1);
        }
        else{
            while(curr && curr->data < arr[i]){
                curr = curr->right;
            }
            if(curr){
                int min_val = curr->data;
                while(curr){
                    if(curr->data > arr[i]){
                        min_val = min(curr->data, min_val);
                        curr = curr->left;
                    }
                    else{
                        curr = curr->right;
                    }
                }
                res.push_back(min_val);
                // node *prev = curr;
                // while(curr && arr[i] < curr->data){
                //     prev = curr;
                //     curr = curr->left;
                // }
                // res.push_back(prev->data);
            }
            else{
                res.push_back(-1);
            }
        }
        root = insert(root, arr[i]);
    }


    cout<<"\nInorder: ";
    inorder(root);
    cout<<endl;

    int l=0, r=res.size()-1; // swap res
    while(l<r){
        swap(res[l],res[r]);
        l++;r--;
    }

    return res;
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    vector<int> res = code(arr, n);
    cout<<"\nRes: ";
    for(auto i: res){
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}
// 15
// 8 58 71 18 31 32 63 92 43 3 91 93 25 80 28