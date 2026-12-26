class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        // code here
        
        //impossible case
        if(n>2*(r-l)+1)return {-1};
        
        
        vector<int>ans(n);
        
        int idx=max(1,n-1-r+l);
        
        ans[idx]=r;
        
        int j=idx-1;
        int c=1;
        
        //left side decrease
        while(j>=0){
            ans[j]=r-c;
            c++;
            j--;
        }
        
        c=1;
        j=idx+1;
        
        //right side decrease
        while(j<n){
            ans[j]=r-c;
            c++;
            j++;
        }
        
        
        
        
        return ans;
    }
};
