#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;

// In {1, 9, 3, 10, 4, 20, 2} - 1,3,4,2 is the longest conseq subsequence 

int findLongestConseqSubseq(int arr[], int n){
    unordered_set<int> m;
    for(int i=0; i<n; i++){// push all elems in set
        m.insert(arr[i]);
    }
    
    int max_len = 0;
    for(int i=0; i<n; i++){
        if(m.find(arr[i]-1)==m.end()){// if prev elems dont exist, loop to check how many next elems are present.
        // if prev elem is present, then dont do anything
            int tmp = arr[i] + 1;
            int count=1;
            while(m.find(tmp)!=m.end()){
                tmp++;
                count++;
            }
            max_len = max(count, max_len);
        }        
    }
    return max_len;
}