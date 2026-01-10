#include<bits/stdc++.h>
using namespace std;

// Q = Suppose there is a circle. There are N petrol pumps on that circle. You will be given two sets of data.
// 1. The amount of petrol that every petrol pump has.
// 2. Distance from that petrol pump to the next petrol pump.
// Find a starting point where the truck can start to get through the complete circle without exhausting its petrol in between.
//Assume for 1 litre petrol, the truck can go 1 unit of distance.

struct petrolPump{
    int petrol;
    int distance;
};

// Brute force - O(N^2). Assume each elem as starting point anc check if its possible to finish a circ loop

// Optimized - O(N). use a queue. each time we travel, we use pump on 'front' while doing this. After using this pump, pop it and push it onto the back of queue. We do this so that we can stop travelling when we encounter this pump again.
// If while travelling, petrol is exhausted, then that means we cant travel frm front -> rear. thus we make rear+1 as the new front and start travelling again. We can skip front-rear pumps cause we know that coming frm front to rear, we didnt have enough petrol at rear. So even if we started journey frm any pump b/w front-rear, we still wouldnt have enough petrol
// At max we just need to cover the circular queue 2*n times. 
    //If at 1st iteration, we cover the whole path, then we just return front
    //If we cant find proper ans in 1st iteration, we have to again cover the whole path to check if curr_front can give ans or not. During this if we encounter pumps that had been considered for 'front', we just dont consider them for possible 'front' as they had already been considered b4 and werent able to satisfy. 
class Solution{
  public:
    int tour(petrolPump p[],int n)
    {
        int front=0, rear=0, count=0;
        while(true){
            int petrol = 0;
            bool ex = true;
            if(count>2*n){return -1;}
            do{
                petrol += p[rear].petrol;
                petrol -= p[rear].distance;
                count++;
                if(petrol<0){
                    front = (rear+1)%n;
                    rear = (rear+1)%n;
                    ex = false;
                    break;
                }
                else{
                    rear = (rear+1)%n;
                }
            }while(front!=rear);
            if(ex){
                return front;
            }
        }        
    }
};

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}