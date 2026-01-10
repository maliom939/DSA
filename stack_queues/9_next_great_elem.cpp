// Q - Given an array arr[ ] of size N having distinct elements, the task is to find the next greater element for each element of the array in order of their appearance in the array.
// Next greater element of an element in the array is the nearest element on the right which is greater than the current element.
// If there does not exist next greater of current element, then next greater element for current element is -1. For example, next greater of the last element is always -1.

vector<long long> nextLargerElement(vector<long long> arr, int n){
    stack<long long> st;
    vector<long long> res(n);
    res[n-1] = -1;
    
    st.push(n-1);
    for(int i=n-2; i>=0; i--){
        while(!st.empty() && arr[st.top()]< arr[i]){
            st.pop();
        }
        
        if(st.empty()){
            res[i] = -1;
        }
        else{
            res[i] = arr[st.top()];
        }
        
        st.push(i);
    }
    
    return res;
}