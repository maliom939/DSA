#include<bits/stdc++.h>
using namespace std;

// Q - divide int w/o using mul, div, mod

// logic - find largest multiple of divisor obtained by multiplying by 2 thats <= dividend. Add the power of 2 to quotient and subtract this largest multiple frm dividend.
// Repeat the process for smaller dividend till divisor>dividend
// By doing this we are selecting each bit of quotient(Multiplying divisor by each power of set bit of quotient to get largest multiple <= curr dividend). 

int divide(int dividend, int divisor) {
    if(dividend == INT_MIN && divisor==-1){return INT_MAX;}
    
    int sign = (dividend<0) ^ (divisor<0) ? -1:1;
    
    long int a = abs(dividend);
    long int b = abs(divisor);
    
    long int q=0;
    
    while(b<=a){
        int i=0;
        while(b<<i <= a){ // b<<0 will always be <=a
            i++;
        }
        q+= 1<<(i-1);
        a -= (b<<(i-1));
    }
    
    if(q>INT_MAX){
        if(sign==-1){
            return INT_MIN;
        }
        else{
            return INT_MAX;
        }
    }
    if(sign==-1){q = -q;}
    return q;
}