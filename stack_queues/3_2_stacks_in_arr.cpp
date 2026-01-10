// Q - 2 stacks in 1 arr.

// top1 starts frm -1 and top2 frm size
void twoStacks :: push1(int x)
{
    if(top1+1==top2){
        return;
    }
    else{
        top1++;
        arr[top1] = x;
    }
}
   
//Function to push an integer into the stack2.
void twoStacks ::push2(int x)
{
    if(top1+1==top2){
        return;
    }
    else{
        top2--;
        arr[top2] = x;
    }
}
   
//Function to remove an element from top of the stack1.
int twoStacks ::pop1()
{
    if(top1==-1){
        return -1;
    }
    else{
        int tmp = arr[top1];
        top1--;
        return tmp;
    }
}

//Function to remove an element from top of the stack2.
int twoStacks :: pop2()
{
    if(top2==size){
        return -1;
    }
    else{
        int tmp = arr[top2];
        top2++;
        return tmp;
    }
}