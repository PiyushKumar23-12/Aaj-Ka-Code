class Solution {
  public:
    const int mod=1e9+7;
    
    long long binary(long long a,long long b){
        long long res=1;
        
        while(b){
            //odd power
            if(b%2){
                res=(res*a)%mod;
            }
            a=(a*a)%mod;
            b/=2;
        }
        
        return res;
        
        
    }
    
    
  
    int findNthTerm(int n, vector<int>& arr) {
        // code here
        int k=arr.size();
        
        
        if(n<k)return arr[n];
        
        long long pro=1;
        int c=0;
        
        //1st k elements ka window ban gaya
        while(c<k){
            pro=(pro*arr[c])%mod;
            c++;
        }
        
        arr.push_back(pro);
        
        int l=0;
        
        // int i=k;
        while(c<=n){
            pro=(pro*arr[c])%mod;
            
            pro=(pro*binary(arr[l],mod-2))%mod;
            arr.push_back(pro);
            l++;
            c++;
        }
        return arr[n];
    }
};
