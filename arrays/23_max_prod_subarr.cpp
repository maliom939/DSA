#include<bits/stdc++.h>
using namespace std;

long long int max_prod_subarr(int arr[], int n){
    long long int max_so_far=arr[0];
    long long int min_so_far=arr[0];
    long long int max_glob = arr[0];

    if(n==1){return (long long int) arr[0];}
    
    bool all_neg=false;//indicates if theres an array having only zeroes or having no+ive elems and no adjacent elems are -ive(their sum could be +ive)
    
    // edge cases - all zeros, zeroes and -ve (0,0,0,0 - 0), (0, -2, 0, -1) - 0, (0, -2, -1, 0) - 2
    for(int i=0; i<n-1; i++){
        if(arr[i]>0){// if any num is pos, break
            all_neg = false;
            break;}
        else if(arr[i]<0 && arr[i+1]<0){// if adjacent elems are -ive, their prod can be +ive, so allneg=false 
            all_neg = false;
            break;
        }
        else{
            all_neg = true;
        }
        
    }
    if(arr[n-1]>0){all_neg = false;}// we dont check if last elem is +ive or not in abv loop
    
    if(all_neg){
        return 0;
    }
    for(int i=1; i<n; i++){
        if(arr[i]==0){// if elem =0, we cant continue current subarr, so we reinitialize max_so_far and min_so_far
            max_so_far = min_so_far = 1;
        }
        else{
            // max_so_far = max of arr[i], max_so_far*arr[i], min_so_far*arr[i](when arr[i] is -ive and min_sf is very -ive, their prod could be +ive)
            long long int tmp = max_so_far;
            max_so_far = max((long long int)arr[i], max_so_far*arr[i]);
            max_so_far = max(max_so_far, min_so_far*arr[i]);

            min_so_far = min((long long int)arr[i], min_so_far*arr[i]);
            min_so_far = min(min_so_far, tmp*arr[i]);
            
            max_glob = max(max_glob, max_so_far);
        }
        
    }
    // if(max_glob == INT_MIN){return 0;}
    return max_glob;
}

// Store max_prod and min_prod so that we can use them to find new max & min.
// Time - O(N)
// Space - O(1)
int maxProduct(vector<int>& nums) {
    int min_prod=nums[0],max_prod=nums[0];

    int ans = nums[0];
    for(int i=0; i<nums.size(); i++){ans = max(ans, nums[i]);}
    
    for(int i=1; i<nums.size(); i++){
        if(nums[i]==0){max_prod=min_prod=1;}
        else{
            int tmp = max_prod; // store this so that we can use older max_prod after modifying it.
            max_prod = max(max(max_prod*nums[i], min_prod*nums[i]), nums[i]); // [-1,8] - here max =8. thus nums[i]
            min_prod = min(min(min_prod*nums[i], tmp*nums[i]), nums[i]); // [-1,-2,-3], [1,2,-3], [-2,-8]
            ans = max(max(max_prod, min_prod), ans);
        }

    }
    return ans;
}

long long max_prod_subarr_best(int arr[], int n){
    int max_glob = arr[0];
    int max_so_far=arr[0], min_so_far=arr[0];
    
    for(int i=1; i<n; i++){
        if(arr[i]<0){
            swap(max_so_far, min_so_far);
        }
        max_so_far = max(arr[i], max_so_far*arr[i]);
        min_so_far = min(arr[i], min_so_far*arr[i]);
        
        max_glob = max(max_glob, max_so_far);
    }
    return max_glob;
}

int main(){
    int n;
    cout<<"Enter n: "<<n;
    cin>>n;
    int arr[n];
    cout<<"Enter array: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<max_prod_subarr(arr, n);
    return 0;
}