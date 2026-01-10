#include<bits/stdc++.h>
using namespace std;
// Q - given an array that represents height of traps. find how much water is trapped.

// water is trapped when there exists a left elem and right elem greater than curr elem.
// amount of water trapped due to curr elem = min(right_great, left_great)-arr[i].
// min(right_great, left_great) is taken, cause if we take max, then water would flow over the min great_elem, due to which no water would be trapped.

// in this we 1st find left_great and right_great and store them in arrays. then use min(right_great, left_great)-arr[i] to add to result. its O(3n), O(2n).
int trappingwater(int arr[], int n){

    // finding prev_large
    int prev_largest[n];// stores largest elem to left of curr elem(includes curr_elem)
    prev_largest[0] = 0;//nothing left of 0th elem.
    int prev_max=arr[0];
    for(int i=1; i<n; i++){
        if(arr[i]>prev_max){
            prev_max = arr[i];
        }
        prev_largest[i] = prev_max;
    }
    
    // finding next_large
    int next_largest[n];// stores largest elem to right of curr elem(includes curr_elem)
    next_largest[n-1]=0;//nothing right of last elem.
    int next_max = arr[n-1];
    for(int i=n-2; i>=0; i--){
        if(arr[i]>next_max){
            next_max = arr[i];
        }
        next_largest[i] = next_max;
    }
    
    int res=0;
    for(int i=0; i<n; i++){
        res += min(prev_largest[i], next_largest[i]) - arr[i]>0?min(prev_largest[i], next_largest[i]) - arr[i]:0;
    }
    return res;
}

int trappingwater_best(int arr[], int n){
    int left_max=0, right_max=0;
    int l=0, r=n-1;// point to left and right end of array
    int res=0;
    while(l<r){
        if(arr[l]<=arr[r]){// if left elem is <= right elem, right_elem acts a right_max to curr left elem.
            if(arr[l]>=left_max){// if arr[l] is greater>=left_max, then storing water in it would cause overflow.
                left_max=arr[l];// make new left_max
            }
            else{// if left_max>arr[l], then for arr[l], there exists left_max and right_greater elem(arr[r])
                res += left_max-arr[l];
                // here left_max  <= arr[r]. this is because left_max is calculated at l or b4 l. If left_max was greater than arr[r], then we would have entered the else condition(arr[l]>arr[r]) and decremented 'r' till arr[l]<=arr[r] or l>r.
            }
            l++;
        }
        else{//(arr[l]>arr[r])
            if(arr[r]>=right_max){// same logic as we used for left.
                right_max=arr[r];
            }
            else{
                res += right_max-arr[r];
            }
            r--;
        }
    }
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    cout<<"Enter array: ";
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"\nWater trapped: "<<trappingwater(arr, n);
    return 0;
}