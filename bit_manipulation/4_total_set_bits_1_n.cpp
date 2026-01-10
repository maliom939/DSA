#include<bits/stdc++.h>
using namespace std;

// Q - given a number N, find total num of set bits frm 1-N

// logic - find the highest power of 2 thats <=N. This would be p= pow(2, floor(log2(N)))
// for each bit in numbers 1:p-1, set bit occurs exactly p/2 times. Since there are log2(N) bits, we get p/2*(log2(N)) as the number of set bits frm 1-p.
// for remaining N-p (includes p)numbers, the left most bit isnt counted in prev step cause its >= p.
// this leftmost bit occurs only frm p:N, so we get (N-p+1) more bits(frm the left most bits)
// this leaves the other bits left in numbers frm p:N. Since we took care of leftmost bits, we can exclude these frm further calc. By chucking leftmost bit, we again get numbers frm 0:n-p (leftmost bit == p. so removing it means subtracting p frm remaining(p:N). this gives (p-p:N-p = (0:N-p)).) we can recurse for n-p as it gives the remaining bits.

int countSetBits(int n){
    if(n<3){return n;}
    
    int ex = log2(n);
    int p = pow(2, ex);
    
    int res = (p/2)*ex + (n-p+1) + countSetBits(n-p);
    return res;
}


