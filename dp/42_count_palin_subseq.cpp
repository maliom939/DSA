#include<bits/stdc++.h>
using namespace std;

// Q - Given a string str of length N, you have to find number of palindromic subsequence (need not necessarily be distinct) which could be formed from the string str.

//https://youtu.be/YHSjvswCXC8?t=1697
// https://media.geeksforgeeks.org/wp-content/uploads/20190804162927/00011.jpg - this pic explains better

// consider a string c1-m-c2 where c1, c2 are ends of string and m is the mid part
// let f(x) - number of palin subseq in string x.   sq(x) - all subseq of x
// we can get number of palin in substr(c1-m-c2) by dividing it into 4 subparts
// a= f(sq(m)).     b= f(c1-sq(m)).     c= f(sq(m)-c2)   d= f(c1-sq(m)-c2).     eg-c1-sq(m)-> means adding c1 to all subseq of m
// thus f(c1-m-c2) = a + b + c + d

// sq(c1-m) = sq(m) + c1-sq(m) -> subseq of c1-m = subseq of m + subseq of m with c1 at start
    // thus palin subseq of c1-m f(c1-m) = f(sq(c1-m)) = f(sq(m)) + f(c1-sq(m))
    //(a+b)= f(sq(m)) + f(c1-sq(m)) = f(sq(c1-m)). = f1(c1-m) -> palin_subseq in m + palin_subseq in m having c1 at start

// if c1!=c2, then d=0 as we cant have any palin having c1!=c2.
    // thus f(c1-m-c2) = a+b+c = (a+b) + (c+a) - a.

// if c1==c2, then d = a + 1. a consider all subseq of m, and d considers all subseq of m with c1,c2 at 2 ends.
    // in a theres 1 subseq of m having no elem in it(empty subseq). this subseq wont give any palin and wont be considerd in a. however, when we add c1,c2 to the 2 ends we would get c1____c2. since c1=c2, this subseq would contribute to d unlike in a. thus we add +1. rest all subseq would have some char in them and would contribute the same in d as they did in a
    // thus f(c1-m-c2) = a+b+c+d = a+b+c+a+1 = (a+b) + (c+a) + 1.

long long int code(string s){
    int  n = s.length();
    if(n==1){return 1;}

    long long int dp[n][n];

    for(int k=0; k<n; k++){
        for(int i=0, j=k; j<n; i++,j++){
            if(k==0){
                dp[i][j] = 1;
            }
            else if(k==1){// if i,jth elem are same, then 3 palin(i, j, i:j). if not same then 2(i, j)
                dp[i][j] = s[i]==s[j]?3:2;
            }
            else{
                if(s[i]==s[j]){//f(c1-m-c2) = a+b+c+d = a+b+c+a+1 = (a+b) + (c+a) + 1.
                    dp[i][j] = dp[i][j-1] + dp[i+1][j] + 1;
                }
                else{//f(c1-m-c2) = a+b+c = (a+b) + (c+a) - a.
                    dp[i][j] = dp[i][j-1] + dp[i+1][j] - dp[i+1][j-1];
                }
            }
        }
    }

    return dp[0][n-1];
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    cout<<code(s);
    //code(s);
    return 0;
}