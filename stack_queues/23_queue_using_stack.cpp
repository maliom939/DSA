#include<bits/stdc++.h>
using namespace std;

// this is better method. here we maintain input and output stack. We always push into input stack in O(1). For popping we chk output stack. If its not empty, then we pop it. If its empty, then we fill it with input's elems and then pop it.
class queue_using_stack{
    stack<int> ip, op;
    int size;

    public:
        queue_using_stack(int n){
            size = n;
        }
        void push(int k){// enter elem into input stack
            if(ip.size()+op.size()==size){
                cout<<"\nQueue is full";
                return;
            }
            ip.push(k);
        }
        int pop(){
            if(op.empty()){
                if(ip.empty()){
                    cout<<"\nEmpty queue";
                    return -1;
                }
                else{// if output stack is empty, transfer elem of i/p stack into o/p stack
                    int n = ip.size();
                    for(int i=1; i<=n; i++){
                        int tmp = ip.top();
                        ip.pop();
                        op.push(tmp);
                    }
                }
            }// remove top of output stack to pop elem. no need to transfer back elem in i/p stack.
            // if we want to push, then push into i/p stack. we can pop till o/p is empty since it contains front elem. if o/p is empty, refill it
            int tmp = op.top();
            op.pop();
            return tmp;
        }
        int top(){
            if(op.empty()){
                if(ip.empty()){
                    cout<<"\nEmpty queue";
                    return -1;
                }
                int n = ip.size();
                for(int i=1; i<=n; i++){
                    int tmp = ip.top();
                    ip.pop();
                    op.push(tmp);
                }
            }
            return op.top();
        }
};

int main(){
    int n;
    cout<<"Enter queue size: ";
    cin>>n;

    queue_using_stack q(n);
    int c=1;

    while(c){
        int op;
        cout<<"Enter choice: 1-pop 2-push 3-peek\n";
        cin>>op;
        switch(op){
            case 1:
                cout<<q.pop()<<endl;
                break;
            case 2:
                int k;
                cout<<"\nEnter elem to enter: ";
                cin>>k;
                q.push(k);
                break;
            case 3:
                cout<<q.top()<<endl;
                break;
            default:
                cout<<"\nEnter valid choice";
                break;

        }
        cout<<"\nContinue: ";
        cin>>c;
    }

    return 0;
}