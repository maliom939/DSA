#include<bits/stdc++.h>
using namespace std;

// Q - given a stream of int. find median of every array obtained after pushing an elem frm stream into array

// logic - we can do insertion sort logic for each elem added to find its pos in array and then find median (O(n^2))
// better - median - array can be divided into 2 parts. 1st part contains all small elems and 2nd part contains bigger elems. 
// For even elems - we choose max of 1st part and min of 2nd part. For odd elems - we choose middle.
// thus maintain 2 heaps, 1st part - maxHeap to get max elem and 2nd part - minheap to get min elem.
// if elem<h1.top, push into heap1 and transfer old top into 2 part
// else push into heap 2
// if heap2 is larger in size, transfer elem into heap1. This is to maintain n/2 elems. 
priority_queue<int> h1;
priority_queue<int, vector<int>, greater<int>> h2;

int n=0;

void addNum(int num) {
    if(h1.empty()){
        h1.push(num);
        n++;
        return;
    }
    if(num<h1.top()){
        int tmp = h1.top();
        h1.pop();
        h1.push(num);
        h2.push(tmp);
        n++;
    }
    else{
        h2.push(num);
        n++;
    }
    
    if(h2.size()>h1.size()){
        int tmp = h2.top();
        h2.pop();
        h1.push(tmp);
    }
}

double findMedian() {
    if(n%2==0){
        double res = (h1.top() + h2.top()) / 2.0;
        return res;
    }
    else{
        return h1.top();
    }
}