//Q - Given the root of a binary tree, return all duplicate subtrees.
// For each kind of duplicate subtrees, you only need to return the root node of any one of them.
// Two trees are duplicate if they have the same structure with the same node values.

//Logic - do postorder. get string frm each child subtree. add each string to map only if its not '$'(this is done as '$' is obtained frm NULL which isnt a subtree)
// chk if int of string is ==2. if it is, then add that child to res

string find_dup(TreeNode* root, unordered_map<string, int> &mp,vector<TreeNode*> &res){
    if(root==NULL){
        return "$";
    }
    if(root->left==NULL && root->right==NULL){
        return to_string(root->val);
    }
    
    string s1 = find_dup(root->left, mp, res);
    if(s1!="$"){
        mp[s1]++;
        if(mp[s1]==2){
            // cout<<root->val<<": "<<s1<<endl;
            res.push_back(root->left);
        }
        
    }
    
    string s2 = find_dup(root->right, mp, res);
    if(s2!="$"){
        mp[s2]++;
        if(mp[s2]==2){
            // cout<<root->val<<": "<<s2<<endl;
            res.push_back(root->right);
        }
    }
    
    return s1+s2+"$"+to_string(root->val); // '$' is added to distinguis left+right and parent. eg- 2,1(L),12(R) and 22,1(L),1(R). Both of these would return same string 1122. So we add '$' to get 112%2 and 11$22    
    
}
vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
    string s;
    unordered_map<string, int> mp;
    vector<TreeNode*> res;
    s = find_dup(root, mp, res);
    return res;
}