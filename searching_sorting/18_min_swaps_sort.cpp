// Q - minswaps to sort arr

// Logic - min swaps can be obtained by finding cycles in arr
// cycle - shows which all elems arent in their respective position. Elems are connected to each other as they  are present in other elem's position. So we find num of nodes in all such cycles

int minSwaps(vector<int>&arr){
    unordered_map<int, int> m; // stores elem, its ind b4 sorting
    int n = arr.size();
    
    // commented part is a longer method
    
    // vector<int> tmp;
    // for(auto i: arr){
    //     tmp.push_back(i);
    // }
    // sort(tmp.begin(), tmp.end());
    // for(int i=0; i<n; i++){
    //     m[tmp[i]] = i;
    // }
    // int cnt=0;
    // for(int i=0; i<n; i++){
    //     while(m[arr[i]] != i){
    //         swap(arr[i], arr[m[arr[i]]]);
    //         cnt++;
    //     }
    // }
    
    for(int i=0; i<n; i++){
        m[arr[i]] = i;
    }
    sort(arr.begin(), arr.end());// sort arr
    
    int cnt=0;
    for(int i=0; i<n; i++){
        if(i!= m[arr[i]] && m[arr[i]]!=-1){// if ind i != ind(of arr[i] b4 sorting) or if arr[i] is already been considered in cycle
            int par = arr[i];// parent elem
            int curr = arr[m[arr[i]]]; // get next elem of cycle = elem present in ind of ar[i] b4 sorting
            while(curr!=par){// since its a cycle, we'll eventually reach parent
                cnt++;
                int tmp = curr;
                //m[curr] = -1;
                curr = arr[m[curr]];
                m[tmp] = -1;// make curr's ind=-1 to make sure we dont make a new cycle when i=ind of tmp
            }
        }
    }
    return cnt;
}