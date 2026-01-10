#include<bits/stdc++.h>
using namespace std;

class stack_using_q{
    int n, f1, f2, r1, r2;
    vector<int> q1, q2;

    int popq(vector<int> &q, int &front, int &rear){
        if(front==-1){
            //cout<<"\nStack empty ";
            return -1;
        }
        else{
            if(front==rear){
                
                int tmp = q[front];
                q.clear();
                front = rear = -1;
                return tmp;
            }
            else{
                int tmp = q[front];
                (front)++;
                return tmp;

            }
        }
    }

    void pushq(vector<int> &q, int &front, int &rear, int k){
        if(rear == n-1){
            cout<<"\nStack is full";
            //return 0;
        }
        else{
            if(front == -1){
                front = rear = 0;
                q.push_back(k);
            }
            else{
                rear++;
                q.push_back(k);
                //q[rear] = k;
            }
            //cout<<"\nPushed elem: "<<q[rear]<<endl;
        }
        //return 1;
    }

    public:
        stack_using_q(int size){
            n = size;
            f1=f2=r1=r2 = -1;
        }

        int pop(){
            int tmp =  popq(q1, f1, r1);
            if(tmp == -1){
                cout<<"\nEmpty stack";
                return -1;
            }else{
                cout<<"\nPopped: ";
                return tmp;
            }
            
        }

        int peek(){
            if(f1==-1){
                cout<<"\nEmpty stack";
                return -1;}
            else{
                cout<<"\nTop: ";
                return q1[f1];}
        }

        void push(int k){
            pushq(q2, f2, r2, k);
            if(r1==n-1){
                cout<<"\nStack is full";
                return;}
            
            for(int i=f1; i<=r1; i++){// transfer elems of q1 into q2
                //cout<<"\n1";
                int tmp = popq(q1, f1, r1);
                if(tmp==-1){
                    break;}
                pushq(q2, f2, r2, tmp);}

            for(int i=f2; i<=r2; i++){// transfer back elems of q2 into q1
                //cout<<"\n2";
                int tmp = popq(q2, f2, r2);
                /*if(tmp==-1){
                    break;}*/
                pushq(q1, f1, r1, tmp);}
        }

        void print(){
            cout<<"\nQ1: ";
            for(int i=f1; i<=r1 && i!=-1; i++){
                cout<<q1[i]<<" ";
            }

            /*for(auto i = q1.begin(); i!=q1.end(); i++){
                cout<<*i<<" ";
            }*/

            cout<<"\nQ2: ";
            for(int i=f2; i<=r2 && i!=-1; i++){
                cout<<q2[i]<<" ";
            }

            /*for(auto i = q2.begin(); i!=q2.end(); i++){
                cout<<*i<<" ";
            }*/
            cout<<endl;
        }

};

// for pop, we just dequeue. for pushing, we enqueue the elem and then we dequeue and enqueue all queue elems b4 the curr elem. due to this the curr elem is at the front
class stack_using_q_better{// uses 1 queue
    int n, f, r;
    vector<int> q;

    int popq(vector<int> &q, int &front, int &rear){
        if(front==-1){
            return -1;
        }
        else{
            if(front==rear){
                
                int tmp = q[front];
                q.clear();
                front = rear = -1;
                return tmp;
            }
            else{
                int tmp = q[front];
                (front)++;
                return tmp;

            }
        }
    }

    void pushq(vector<int> &q, int &front, int &rear, int k){
        if(rear-front+1 == n){
            cout<<"\nStack is full";
        }
        else{
            if(front == -1){
                front = rear = 0;
                q.push_back(k);
            }
            else{
                rear++;
                q.push_back(k);
            }
        }
    }

    public:
        stack_using_q_better(int size){
            n = size;
            f = r = -1;
        }

        int pop(){
            int tmp =  popq(q, f, r);
            if(tmp == -1){
                cout<<"\nEmpty stack";
                return -1;
            }else{
                cout<<"\nPopped: ";
                return tmp;
            }
            
        }

        int peek(){
            if(f==-1){
                cout<<"\nEmpty stack";
                return -1;}
            else{
                cout<<"\nTop: ";
                return q[f];}
        }

        void push(int k){
            if(r-f+1==n){
                cout<<"\nStack is full";
                return;}
            
            pushq(q, f, r, k);
            
            int initial_size = r-f;
            for(int i=1; i<=initial_size; i++){// pop front and push into rear curr_size-1 times
                int tmp = popq(q, f, r);
                if(tmp==-1){
                    break;}
                pushq(q, f, r, tmp);}

        }

        void print(){
            cout<<"\nQ: ";
            for(int i=f; i<=r && i!=-1; i++){
                cout<<q[i]<<" ";
            }
            cout<<endl;
        }

};

int main(){
    int n;
    cout<<"Enter stack size: ";
    cin>>n;

    stack_using_q_better s(n);
    int c=1;

    while(c){
        int op;
        cout<<"Enter choice: 1-pop 2-push 3-peek 4-print\n";
        cin>>op;
        switch(op){
            case 1:
                cout<<s.pop()<<endl;
                break;
            case 2:
                int k;
                cout<<"\nEnter elem to enter: ";
                cin>>k;
                s.push(k);
                break;
            case 3:
                cout<<s.peek()<<endl;
                break;
            case 4:
                s.print();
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