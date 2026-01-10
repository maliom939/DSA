#define mod 1000000007

class Solution{
public:
    int nCr(int n, int r){
        if(r>n){return 0;}
        
        if(r>n/2){
            r = n-r;
        }

        // don use the following method as we have to find mod in it. this required calculation of multiplicative modulo inverse

        // int res = 1;
        // for(int i=1; i<=r; i++){
        //     res = ((res % mod) * ((n-i+1)%mod))%mod;
        //     //res = ((res % mod) * ((1/i)%mod))%mod;
        //     res = res / i;
        // }
        // return res;
        
        // in below method we create pascal triangle to find ans

        int arr[r+1] = {0}; // since r starts frm 0, we use r+1 elems
        arr[0] = 1; // 1st elem would always be 1
        int res = 1;
        for(int i=1; i<=n; i++){
            int prev = 1;
            for(int j=min(i,r); j>=1; j--){ // we only use starting r+1 clmns. for rows having clmns < r, theres no need to traverse remaining extra clmns
                //int tmp = arr[j];
                arr[j] = ((arr[j-1]%mod) + (arr[j]%mod))%mod;
                //prev = tmp;
            }
        }
        return arr[r];
        
    }
};