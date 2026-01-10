// Q - Given a binary tree, find out whether it contains a duplicate sub-tree of size two or more, or not

// Logic - maintain a map of strings and their freq.
// Get string of node, left, right and add to map
// Use '$' to represent null. For leaf nodes, just return the val

unordered_map<string, int> m;

string code(Node *root){
    if(!root){return "$";}
    if(root->left==NULL && root->right==NULL){
        return to_string(root->data);
    }
    string s = "";
    s = s + to_string(root->data);
    s = s + code(root->left);
    s = s + code(root->right);
    
    m[s]++;
    return s;
    
}
int dupSub(Node *root) {
    string tmp = code(root);
    for(auto i:m){
        if(i.second >=2){return 1;}
    }
    
    return 0;
}