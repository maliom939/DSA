#include<bits/stdc++.h>
using namespace std;

// Q - we are given level order traversal of a COMPLETE tree. Print number of min swaps needed to make the binary tree into a bst

// logic - we use min swaps needed to sort array logic.
// In bst, inorder is sorted
// So first we get inorder of given binary tree. Then we find min swaps needed to sort the inorder array

void get_inorder(int arr[], int n, vector<int> &inord, int i){// get inorder traversal
    if(i>=n){
        return;
    }

    // complete tree so no gaps in b/w
    get_inorder(arr, n, inord, 2*i+1);// left elem at 2i+1
    inord.push_back(arr[i]);
    get_inorder(arr, n, inord, 2*i+2);// right elem at 2i+2
}

int min_swaps(int arr[], int n){
    
    vector<int> inord;
    get_inorder(arr, n, inord, 0);

    // cout<<"\nInord: ";
    // for(auto i: inord){
    //     cout<<i<<" ";
    // }
    // cout<<"\n";

    // ------------Min swaps to sort array logic-----------------

    vector<pair<int, int>> vec;
    for(int i=0; i<n; i++){
        vec.push_back({inord[i], i});
    }

    sort(vec.begin(), vec.end());

    // cout<<"\nVec: ";
    // for(auto i: vec){
    //     cout<<i.first<<":"<<i.second<<"| ";
    // }
    // cout<<endl;
    int swaps=0;

    for(int i=0; i<n; i++){
        if(vec[i].second != i){
            while(vec[i].second!=i){
                swaps++;
                swap(vec[i], vec[vec[i].second]);
            }
        }
    }

    return swaps;
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    cout<<min_swaps(arr, n);
    //code(arr, n);
    return 0;
}