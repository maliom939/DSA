#include<bits/stdc++.h>
using namespace std;

//Q - Given a number n. The task is to find the smallest number whose factorial contains at least n trailing zeroes.

// Logic- use binary search. 10 is formed due to 5*2. Theres no need to check for 2 cause for eacj 5, there are more 2's(eg frm 10! to 15!, there's 1 more 5, but 2 more 2)
// so we select an mid and find power of 5 in mid!
// in bsearch, l=0 & r=n*5(if we want n zeroes, then we would need n 10's. Thus we need 10^n. In (n*10)!, there are 10^n. But since 2 shouldnt be bothered for, we search for 5 instead of 10. So r = 5*n)

int get_5_power(int n){ // returns power of 5 in n!
    int cnt=0;
    int f=5;
    while(f <= n){
        cnt+= n/f;
        f = f*5;
    }
    return cnt;
}

int findNum(int n){
    if(n==1){
        return 5;}
    
    int l = 0;
    int r = n*5;
    
    int res = r;
    
    while(l<r){
        int mid = l + (r-l)/2;
        if(get_5_power(mid) >= n){ // if mid! has power of 5(which leads to power of 10) >= n 
            res = mid;
            r = mid;
        }
        else{
            l = mid+1;
        }
    }
    
    return res;
}