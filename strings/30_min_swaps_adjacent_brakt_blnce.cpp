#include<bits/stdc++.h>
using namespace std;

// Q - You are given a string S of 2N characters consisting of N ‘[‘ brackets and N ‘]’ brackets. A string is considered balanced if it can be represented in the for S2[S1] where S1 and S2 are balanced strings. We can make an unbalanced string balanced by swapping adjacent characters. Calculate the minimum number of swaps necessary to make a string balanced. Note - Strings S1 and S2 can be empty.

// Given string, find min swaps needed to make str balanced. Swaps can only be done with adjacent elems


//https://www.youtube.com/watch?v=Ylz6mwghDrU
// O(N), O(N) - use a vector to store indexes of '['
// travel the string. we dont care abt the balanced part at start
int min_swaps_better(string s){
    vector<int> open;
    int n = s.length();
    for(int i=0; i<n; i++){
        if(s[i]=='['){
            open.push_back(i);
        }
    }
    
    int count=0, ind=0, ans=0;// count is used for telling if string upto now is balanced or not. it would be imbalanced if and only if number of ']' > no. of '['. if no. of '[' is greater that means we might get balanced after w/o any swapping. so we dont chk this condition
    // ind is used to keep track of index in the vector
    // ans indicates min swaps needed

    for(int i=0; i<n; i++){
        if(s[i]=='['){
            count++;
            ind++;
        }
        else{ // we are sure of imbalance only when curr char is ']'. '[' means we might get balanced w/o any swapping
            count--;
            if(count<0){
                ans += open[ind]-i;// ith elem points to ']'. ind is used to get index of '[' that can be swapped with our ']' to be balanced. // since we can only swap adj elems, if we go on swapping adj elems frm index of '[' towards ']' to reach ']', then we would have done swaps=dist b/w them. in doing this we have technically just shifted elems b/w ']' and '[' towards right and pushed '[' b4 ']'.
                swap(s[i], s[open[ind]]);
                count = 1; // after balancing the ']', ith elem would be '[' (previously it was ']'. but since we have swapped, it would be '['). since this '[', ']' pair is balanced, they should contribute 0 to count ('[' - +1 and ']' - -1). so we make count=1 so that when we encounter this ']' it would decrement count to 0 and make it such that its balanced.
                ind++; // we cant use the same '[' again. so do ind++
            }
        }
    }
    return ans;
}

// O(N),O(1) 
int min_swaps_best(string s){
    int l=0, r=0, imbalance=0, swaps=0;
    // imabalnce would occur when ']' occurs b4 '['. swaps needed to balance this imbalance = swaps frm r to l = imbalance. Imalance tells how many extra ] are there.
    // Use greedy approach, use the nearest '[' to pair up with curr ']'. This would result in min swaps
    for(int i=0; i<s.length(); i++){
        if(s[i]=='['){
            l++;
            if(imbalance>0){
                swaps+=imbalance; // we dont use the increment l for updating imbalance as number of swaps added after inc = r-l-1 which is the same as adding imbalance w/o updating it with new l
                imbalance--;// after balancing 1 ']', other might still be imbalanced. do -- cause there might be further imabalance after balancing one pair. eg- ]]][ -> []]]
            }
        }
        else{
            r++;
            imbalance = r-l;
        }
    }
    return swaps;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<min_swaps_best(s);
    //code(s);
    return 0;
}