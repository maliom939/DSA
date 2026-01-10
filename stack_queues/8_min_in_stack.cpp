// Q - Design a data-structure SpecialStack that supports all the stack operations like push(), pop(), isEmpty(), isFull() and an additional operation getMin() which should return minimum element from the SpecialStack. Your task is to complete all the functions, using stack data-Structure.

void push(stack<int>& s, int a){
	// Your code goes here
	s.push(a);
}

bool isFull(stack<int>& s,int n){
	// Your code goes here
	return s.size()==n;
}

bool isEmpty(stack<int>& s){
	// Your code goes here
	return s.empty();
}

int pop(stack<int>& s){
	// Your code goes here
	int res = s.top();
	s.pop();
	return res;
}

// O(N), O(N)
int getMin_brute_force(stack<int>& s){
	// Your code goes here
	stack<int> tmp;
	int min_val = 1e9;
	while(!s.empty()){
	    int x = s.top();
	    s.pop();
	    tmp.push(x);
	    min_val = min(min_val, x);
	}
	
	while(!tmp.empty()){
	    int x = tmp.top();
	    tmp.pop();
	    s.push(x);
	}
	
	return min_val;
}

//O(1), O(N) - maintain a min_stack that keeps min elems in it. each time an elem is pushed, check if its smaller than min_stack top. if it is, then push it in min_stack. for getting min, return top of min_stack

//O(1), O(1) - maintain a min_val that stores min val. while pushing, if elem to be pushed is smaller than min_val, then push(2*curr_min_val - new_elem) into stack and make new_elem as min_val.
// when we have to pop, we do min_val = (min_val + top )/2 to get prev min_val
//https://youtu.be/QTrNy-0Og7E?t=793
int getmin_best(stack<int> &s){

    //push func
    // if(s.empty()){
	//     min_val = a;
	//     s.push(a);
	// }
	// else{
	//     if(a<min_val){
	//         min_val = a;
	//         s.push(a + a - min_val);
	//     }
	//     else{
	//         s.push(a);
	//     }
	// }

    //pop
    // if(s.empty()){return -1;}
	
	// int res = s.top();
	// if(res < min_val){
	//     s.pop();
	//     int tmp = min_val;
	//     min_val = (min_val + res )/2;
	//     return tmp;;
	    
	// }
	// else{
	//     s.pop();
	//     return res;
	// }


    //getmin
    // return min_val;
}