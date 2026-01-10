#include<bits/stdc++.h>
using namespace std;

// Q - Given an array of both positive and negative integers, the task is to compute sum of minimum and maximum elements of all sub-array of size k

// Brute force - for every subarr, calc min, max in that subarr


//Optimized approach - sliding window + double ended queue(deque)
// below logic is for finding max in every subarr. Use same logic for min

// let i-1:i+k-1 be a window. When we change to next window, we can check if the i-1th elem was max in prev window. If it was, then it wont be max in curr window.
// but after removing i-1 th elem, we cant tell which one would be new max of curr window. For this we use a deque.
// 1st we check the 1st subarr and push the index of its max in deque.
// Front of deque shows max elem in curr window
// For every next window, we check if front of deque is same as curr elem or not. If it is, then after changing window, it would no longer be the max of new window. Thus we pop it
// Now we check the i+k'th elem. We remove all elems from deque that are smaller than i+k'th elem. We do this cause the i+k'th elem is greater than these and also present after these elems. Since its present after the smaller deque elems, the curr and next windows MIGHT have this i+k'th elem as their max. They wont have the smaller deque elems as their max as i+k'th elem occurs after these smaller elems and is also larger than them

void code(int arr[], int n, int k){
    list<int> l1, l2;
    
    int max_elem = INT_MIN, max_ind;
    int min_elem = INT_MAX, min_ind;
    for(int i=0; i<k; i++){
        if(max_elem<=arr[i]){
            max_elem = arr[i];
            max_ind = i;
        }
        if(arr[i]<=min_elem){
            min_elem = arr[i];
            min_ind = i;
        }
    }

    vector<int> res1, res2;

    l1.push_front(max_ind);
    res1.push_back(max_elem);

    l2.push_front(min_ind);
    res2.push_back(min_elem);

    for(int i=1; i+k-1<n; i++){
        if(arr[i-1]==arr[l1.front()]){
            l1.pop_front();
        }
        while(!l1.empty() && arr[l1.back()]<=arr[i+k-1]){
            l1.pop_back();
        }
        l1.push_back(i+k-1);

        res1.push_back(arr[l1.front()]);
    }

    for(int i=1; i+k-1<n; i++){
        if(arr[i-1]==arr[l2.front()]){
            l2.pop_front();
        }
        while(!l2.empty() && arr[i+k-1]<=arr[l2.back()]){
            l2.pop_back();
        }
        l2.push_back(i+k-1);

        res2.push_back(arr[l2.front()]);
    }

    cout<<"\nMax res: ";
    for(auto i:res1){
        cout<<i<<" ";
    }

    cout<<"\nMin res: ";
    for(auto i:res2){
        cout<<i<<" ";
    }
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    //cout<<code(arr, n);
    code(arr, n, k);
    return 0;
}