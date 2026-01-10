#include<bits/stdc++.h>
using namespace std;

typedef struct charac{
    char c;
    int f;
    charac *left;
    charac *right;
    int ind;
}charac;

class compare{
public:
    int operator() (const charac *a, const charac *b)
    {
        return a->f > b->f;
    }
};

void preorder(charac *root, string s, vector<string> &res, int l){
    if(!root){return;}
    if(root->left==NULL && root->right==NULL){
        res.push_back(s);
        return;
    }
    preorder(root->left, s+"0", res, l+1);
    preorder(root->right, s+"1", res, l+1);
}

vector<string> huffmanCodes(string S,vector<int> f,int n){
    charac *cs[n];
    for(int i=0; i<n; i++){
        cs[i] = new charac();
        (cs[i])->c = S[i];
        (cs[i])->f = f[i];
        //  (cs[i])->ind = i;
        (cs[i])->left = NULL;
        (cs[i])->right = NULL;
    }
    
    priority_queue<charac*, vector<charac*>, compare>pq;
    
    for(int i=0; i<n; i++){
        pq.push(cs[i]);
    }
    
    while(pq.size()>1){
        charac *tmp = new charac();
        charac *a = pq.top();
        pq.pop();
        charac *b = pq.top();
        pq.pop();

        tmp->left = a;
        tmp->right = b;
        tmp->f = a->f + b->f;
        tmp->c = ' ';
        pq.push(tmp);
    }
    charac *root = pq.top();
    vector<string> res;
    string s = "";
    preorder(root, s, res, 0);
    return res;
}