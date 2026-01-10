#include<bits/stdc++.h>
using namespace std;


struct node{
    int val;
    struct node *left;
    struct node *right;
};

void preorder(node *root){
    if(root){
        cout<<root->val<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Q - Given a sorted array key [0.. n-1] of search keys and an array freq[0.. n-1] of frequency counts, where freq[i] is the number of searches for keys[i]. Construct a binary search tree of all keys such that the total cost of all the searches is as small as possible.
// Let us first define the cost of a BST. The cost of a BST node is the level of that node multiplied by its frequency. The level of the root is 1.

// https://www.youtube.com/watch?v=HnslzEs8dbY

node* make_tree(int arr[], vector<vector<int>> root_dp, int l, int r){
    if(r<l){
        return NULL;
    }

    int root_val = root_dp[l][r];

    node *root = new node();
    root->val = arr[root_val];
    root->left = make_tree(arr, root_dp, l, root_val-1);
    root->right = make_tree(arr, root_dp, root_val+1, r);

    return root;
}

// 1st sort the arr and its freq_arr acc to arr elems
// for subarr i:j we loop frm i:j using 'r' and try each elem at 'r' as root of tree. for elem at index 'r' left subtree = i:r-1 and right = r+1:j
// if r=i, i:r-1 -> left is blank. similarly if r=j, r+1:j->right subtree is blank
// so for each r find min cost using left_subtree cost + right_subtree cost
// Min_cost of tree having 'r' as root total cost = min_cost of left&right + sum of freq frm i:j
node* code(int arr[], int freq[], int n){
    int dp[n][n];
    
    vector<vector<int>> root_dp(n, vector<int> (n));

    int prefix_sum_freq[n];
    prefix_sum_freq[0] = freq[0];

    for(int i=1; i<n; i++){
        prefix_sum_freq[i] = prefix_sum_freq[i-1] + freq[i];
    }

    for(int k=0; k<n; k++){
        for(int i=0, j=i+k; j<n; i++,j++){
            if(k==0){
                dp[i][j] = freq[i];
                root_dp[i][j] = i;
            }
            else if(k==1){
                int f1 = freq[i] + 2*freq[j];
                int f2 = freq[j] + 2*freq[i];
                if(f1<=f2){
                    dp[i][j] = f1;
                    root_dp[i][j] = i;
                }
                else{
                    dp[i][j] = f2;
                    root_dp[i][j] = j;
                }
            }
            else{
                int min_val = INT_MAX;
                int curr_root = i;

                for(int r=i; r<=j; r++){
                    int left = r==i?0:dp[i][r-1];
                    int right = r==j?0:dp[r+1][j];

                    if(left+right<min_val){
                        min_val = left+right;
                        curr_root = r;
                    }
                }

                int sum_of_freq = prefix_sum_freq[j];
                if(i>0){
                    sum_of_freq -= prefix_sum_freq[i-1];
                }

                dp[i][j] = min_val + sum_of_freq;
                root_dp[i][j] = curr_root;
            }
        }
    }

    cout<<"\nMin val: "<<dp[0][n-1]<<endl;

    node *root = make_tree(arr, root_dp, 0, n-1);
    return root;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n], freq[n];
    cout<<"Enter array elems and freq\n";
    for(int i=0; i<n; i++){
        cin>>arr[i]>>freq[i];
    }

    node *root = code(arr, freq, n);

    preorder(root);
    return 0;
}