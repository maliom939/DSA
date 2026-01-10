#include<bits/stdc++.h>
using namespace std;

class circ_queue{
    int *que;
    int size;
    int front, rear;
    public:
        circ_queue(int s){
            size = s;
            que = new int[size];
            front = rear = -1;
        }

        bool is_full(){
            return (rear+1)%size == front;
        }

        bool is_empty(){
            return front == -1;
        }

        void enqueue(int x){
            if(is_full()){
                cout<<"\nQueue is full. Cant insert";
                return ;
            }
            rear = (rear+1)%size;
            if(is_empty()){
                front = 0;
            }
            que[rear] = x;
        }

        int dequeue(){
            if(is_empty()){
                cout<<"\nQueue is empty. Cant delete";
                return -1;
            }
            int res = que[front];
            front = (front+1)%size;
            if(front==(rear+1)%size){
                front = rear = -1;
            }
            return res;
        }
};

int main(){
    return 0;
}