// Q - Given a Binary Tree. Return 1 if, for every node X in the tree other than the leaves, its value is equal to the sum of its left subtree's value and its right subtree's value. Else return 0.

// An empty tree is also a Sum Tree as the sum of an empty tree can be considered to be 0. A leaf node is also considered a Sum Tree.

bool code(Node* root, int &s){
    if(root->left == NULL && root->right == NULL){
        s = root->data;
        return true;
    }
    
    int s1=0, s2=0;
    bool b1 = true, b2=true;
    if(root->left != NULL){
        b1 = code(root->left, s1);
    }
    if(root->right != NULL){
        b2 = code(root->right, s2);
    }
    
    if(b1 && b2){
        if(root->data == s1+s2){
            s = root->data + s1 + s2;
            return true;
        }
        else{
            s = 0;
            return false;
        }
        
    }
    else{
        s = 0;
        return false;
    }
}
bool isSumTree(Node* root)
{
    int s;
    return code(root, s);
}