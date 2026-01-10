#include <bits/stdc++.h>
using namespace std;

// Q - Given n array, find elems that occur more than floor(n/k).

// Brute force - take each elem and find its occurence.

// Hashmap - keep putting and inc cnt. Time - O(N) if array is used or O(Nlogn) if map is used, O(N*N) for unordered map: O(N) for searching and O(N) for each elem.

// Best use Moore's algorithm

// Moore's Voting algo
// If elems occur more than floor(n/k), then there can't be >=k such elems. There can be max k-1 such elems.
// We maintain a count arr. For every elem, we inc its count if its in count arr, or add it to count arr or dcr cnt of each elem if theres no space.
// dcr is done so that if any elem thats not in count arr and has freq > any 1 of count arr elems, then we can replace such elems with the higher freq elem.
    // eg- k=3,n=8:  1 1 1 3 3 2 2 | 2 - in this, after 2nd 2(at |), count of 3=0. Thus when we find new 2, it replaces this 3.
// In the end, the elems inside count array have survived dcr by other elems. Their freq was greater than the other elems. 
// We now check actual freq of elems in count array.
    // eg - k=3,n=7: 1 1 1 3 3 2 2 - here at end, count arr will have 1,3 but freq 3 isnt > 7/3=2. Thus we manually check its freq. 

struct element{
    int elem, count = 0;
};

vector<int> elems_occur_n_by_k(int arr[], int n, int k){
    element count_arr[k - 1];

    int m = 0;

    for (int i = 0; i < k - 1; i++){
        count_arr[i].count = 0;
    }

    for (int i = 0; i < n; i++){
        int j;

        for (j = 0; j < k - 1; j++){
            if (count_arr[j].elem == arr[i]){
                count_arr[j].count++;
                break;
            }
        }

        if (j == k - 1){ // if elem isnt in count array

            for (j = 0; j < k - 1; j++){ // find an empty slot and put the elem in count array
                if (count_arr[j].count == 0)
                {
                    count_arr[j].elem = arr[i];
                    count_arr[j].count = 1;
                    break;
                }
            }

            if (j == k - 1){ // if no empty slot, then reduce count of rest elems by 1
                for (j = 0; j < k - 1; j++){
                    count_arr[j].count--;
                }
            }
        }
    }

    vector<int>res;    
    for(auto j: count_arr){
            int actual_count=0;
            for(auto i: arr){
                if(j.elem==i){
                    actual_count++;
                }
            }
            if(actual_count>n/k){
                res.push_back(j.elem);
            }
    }
    return res;
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter k: ";
    int k;
    cin >> k;
    vector<int> res;
    res = elems_occur_n_by_k(arr, n, k);
    return 0;
}