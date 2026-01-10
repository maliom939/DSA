#include<bits/stdc++.h>
using namespace std;

// Q - given an array indicating power of soldiers. We are given power of king. Return how many soldiers can the king defeat and the sum of the power of beaten soldiers.

// Logic - sort the soldiers. maintain a prefix sum arr. Then use binary search to find the last soldier that can be beaten. return the prefix sum of that index

int bsearch(int arr[], int n, int k){
	int l = 0, r=n-1;
	while(l<r){
		int mid = l+(r-l)/2;
		if(arr[mid]==k){return mid;}
		if(arr[mid]<k){
			l = mid+1;
		}
		else{
			r = mid-1;
		}
	}
	
	return r;
}
void code(int sold[], int pref[], int n, int p){
	int ind = bsearch(sold, n, p);
	if(ind<0){// if ind<0, means no soldier can be beaten
		cout<<"0 0\n";
		return;
	}
	if(ind>=n-1){
		cout<<n<<" "<<pref[n-1]<<endl;
		return;
	}
	int tmp = sold[ind];
	while(ind+1<n && sold[ind+1]==tmp){
		ind++;
	}

	cout<<ind+1<<" "<<pref[ind]<<endl;
	// return pref[ind];
}

int main(){
	int n, q;
	cin>>n;
	int sold[n];
	for(int i=0; i<n; i++){cin>>sold[i];}
	sort(sold, sold+n);

	int pref[n];
	int sum=0;
	for(int i=0; i<n; i++){
		sum+=sold[i];
		pref[i]=sum;
	}

	cin>>q;
	while(q--){
		int p;
		cin>>p;
		code(sold, pref, n, p);
	}
    return 0;
}