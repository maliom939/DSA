#include<iostream>
using namespace std;

class my_queue{
    int rer, fr, maxsize;
    int *q;

    public:
    my_queue(int x){
        maxsize = x;
        q = new int[maxsize];
        rer = fr = -1;
    }

    void enqueue(int x){
        if(rer == maxsize-1){
            cout<<"Queue is full\n";
        }
        else if(fr==-1){
            fr++, rer++;
            q[rer] = x;
        }
        else{
            rer++;
            q[rer] = x;
        }
    }

    void dequeue(){
        if(fr==-1){
            cout<<"Queue is empty\n";
        }
        else if(fr==rer){
            fr=rer=-1;
        }
        else{
            fr++;
        }
    }

    int front(){
        if(fr==-1){
            cout<<"Queue is empty. Returned -1\n";
            return -1;
        }
        else{
            return q[fr];
        }
    }

    int rear(){
        if(fr==-1){
            cout<<"Queue is empty. Returned -1\n";
            return -1;
        }
        else{
            return q[rer];
        }
    }
};

int main(){
    return 0;
}