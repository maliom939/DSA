#include<bits/stdc++.h>
using namespace std;

// Q - A sequence {x1, x2, .. xn} is alternating sequence if its elements satisfy one of the following relations :
// x1 < x2 > x3 < x4 > x5..... or  x1 >x2 < x3 > x4 < x5.....
// Your task is to find the longest such sequence.

// O(n^2),O(n) - dp
// for every elem i, we check for each elem j b4 i. if arr[j]<arr[i], then we can add ith elem to the seq of j
// if arr[j]>arr[i], then we can add ith elem to j's seq and extend it

int AlternatingaMaxLength(vector<int>&nums){
    int n = nums.size();
     int dp[n][2];
     for(int i=0; i<n; i++){
         dp[i][0] = dp[i][1] = 1; // every elem is itself a seq of len 1
     }
     int max_len=1;
     for(int i=1; i<n; i++){
         for(int j=0; j<i; j++){
             if(nums[j]<nums[i] && dp[i][0]<dp[j][1]+1){// dp[i][0]<dp[j][1]+1 - its used to find max len of seq obatined thourgh all elems j
                 dp[i][0] = dp[j][1] + 1;
             }
             else if(nums[j]>nums[i] && dp[i][1]<dp[j][0]+1){
                 dp[i][1] = dp[j][0] + 1;
             }
            
         }
         max_len = max(dp[i][0], dp[i][1]);
     }
    
     return max_len;
}

//O(N), O(1)
//https://www.youtube.com/watch?v=xtDu3jm5WsI
// we look for peaks and valleys in the plotting of nums. count number of peaks and valleys
// Plot the numbers as per their value(higher value->higher height)
// On a slope its always better to choose the top most value(peak) so that the probability that the next value chosen is higher(eg- b/w 5,6 its better to choose 6(peak) as we dont know whether the lowest value of coming down slope has valley at 5 or below.)
int alt_num_subseq(vector<int> nums){
    int n = nums.size();
    if(n<2){return n;}
        int i=1;
        while(i<n && nums[i]==nums[i-1]){i++;}
        if(i==n){return 1;}
        
        int len = 2;
        bool inc = nums[i]>nums[i-1];
        while(i<n){
            if(inc){
                while(i<n && nums[i-1]<=nums[i]){
                    i++;
                }
                if(i<n){len++; inc=false;}
            }
            else{
                while(i<n && nums[i-1]>=nums[i]){
                    i++;
                }
                if(i<n){len++; inc=true;}
            }
        }
	return len;
}



//O(N), O(1)
// for every iteration of ith elem in abv arr, we are just checking if 
int AlternatingaMaxLength_best(vector<int>&nums){
    int n = nums.size();
    int max_len = 1;
    int big=1, small=1;
    for(int i=1; i<n; i++){
        if(nums[i]>nums[i-1]){
            big = small + 1;
        }
        else if(nums[i]<nums[i-1]){
            small = big + 1;
        }
    }
    return max(small, big);
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    // code(s);
    return 0;
}