#include<bits/stdc++.h>
using namespace std;

// Q - Given a set of N jobs where each jobi has a deadline and profit associated with it. Each job takes 1 unit of time to complete and only one job can be scheduled at a time. We earn the profit if and only if the job is completed by its deadline. The task is to find the number of jobs done and the maximum profit.

// Note: Jobs will be given in the form (Jobid, Deadline, Profit) associated with that Job.


struct Job{ 
    int id;	 // Job Id 
    int dead; // Deadline of job 
    int profit; // Profit if job is over before or on deadline 
};

static bool compare(Job a, Job b){
    return a.profit> b.profit;
}

// logic - sort acc to profit. Since each job takes 1 unit of time, we select the job having highest profit and perform it. 
// maintain final_jobs that stores times that are available. Frm deadline of a job to 1, select the last possible free unit. By doing this jobs that have smaller deadline or larger deadline, both can perform their jobs .

vector<int> JobScheduling(Job arr[], int n) { 
    sort(arr, arr+n, compare);
    
    int final_jobs[n];
    memset(final_jobs, -1, sizeof(final_jobs));
    // int free_ind=0;
    int max_prof=0;
    int total_jobs=0;
    for(int i=0; i<n; i++){
        for(int j = min(n-1, arr[i].dead-1); j>=0; j--){
            if(final_jobs[j]==-1){
                final_jobs[j]=i;
                max_prof += arr[i].profit;
                total_jobs++;
                break;
            }
        }    
    }

    vector<int> res;
    res.push_back(total_jobs);
    res.push_back(max_prof);
    return res;
    
} 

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