#include<bits/stdc++.h>
using namespace std;

bool binary_search(vector<vector<int>>& matrix, int l, int r, int target){
    if(l<=r){
        int mid = (l+r)/2;
        int x = mid/(matrix[0].size());
        int y = mid%(matrix[0].size());
        if(matrix[x][y]==target){
            return true;
        }
        else if(target<matrix[x][y]){
            return binary_search(matrix, l, mid-1, target);
        }
        else{
            return binary_search(matrix, mid+1, r, target);
        }
    }
    return false;
}
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    return binary_search(matrix, 0, (matrix.size())*(matrix[0].size())-1, target);
}