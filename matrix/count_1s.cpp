#include<bits/stdc++.h>
using namespace std;

// Q - Given a boolean 2D array of n x m dimensions where each row is sorted. Find the 0-based index of the first row that has the maximum number of 1's.

// travel frm top right elem to down.
// when curr elem is 1, we update max index to i and move the left clmn.
// when curr elem is 0, that means curr row dosent have any more 1's. so we move down a row

int rowWithMax1s(vector<vector<int> > arr, int n, int m) {
    int i=0, j=m-1;
    int max_ind=-1;
    while(i<n && j>=0){
        if(arr[i][j]==1){
            max_ind=i;
            j--;
        }
        else{
            i++;
        }
    }
    return max_ind;
}

