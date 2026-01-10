// Q - selects elems s.t we get max sum and selected elems arent adj to each other

// Logic- Store max sum possible by including curr elem and by excluding curr elem. Use this for next elems
int FindMaxSum(int arr[], int n){
    int sum_arr[n][2];// [i][0] - max sum including ith elem. [i][1] - max sum excluding ith elem
    sum_arr[0][0]=arr[0];
    sum_arr[0][1]=0;
    int max_sum = arr[0];
    if(n>=2){
        sum_arr[1][0] = arr[1];
        sum_arr[1][1] = arr[0];
        max_sum= max(arr[0], arr[1]);
    }
    
    for(int i=2; i<n; i++){// incl ith elem - means dont consider i-1th elem. So we just consider incld or exclud i-2nd elem
        sum_arr[i][0] = max(sum_arr[i-2][0], sum_arr[i-2][1])+arr[i];
        sum_arr[i][1] = max(max(sum_arr[i-2][0], sum_arr[i-2][1]), sum_arr[i-1][0]);// exclud ith elem - means we can includ i-1th elem or incl 
        max_sum = max(max_sum, max(sum_arr[i][0], sum_arr[i][1]));
    }
    
    return max_sum;
}

int max_sum_best(int arr[], int n){
    int max_sum = arr[0];
    int pprev = arr[0]; // pprev stores best sum for i-2end elem
    if(n>=2){
        max_sum = max(arr[0],arr[1]);
        int prev = max_sum;// prev stores best sum for i-1st elem
        for(int i=2; i<n; i++){
            int incl = pprev + arr[i];// if we include ith elem, then we get best sum of i-2 + ith elem
            int excl = prev;// if we exclude ith elem, then we choose best of i-1(not of i-2 cause we already considered that in incl)
            max_sum = max(incl, excl);
            pprev = prev;// update pprev and prev
            prev = max_sum;
        }
    }
    return max_sum;
}