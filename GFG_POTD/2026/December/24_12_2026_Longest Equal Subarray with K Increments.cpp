class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        // code here
        long long l=0,r=0,maxi=0,sum=0;
        
        long long ans=0;
        
        while(r<arr.size()){
            sum+=arr[r];
            maxi=max(maxi,1LL*arr[r]);
            
            while(maxi*(r-l+1)-sum>1LL*k){
                sum-=arr[l];
                l++;
                maxi=1LL*(*max_element(arr.begin()+l,arr.begin()+r+1));
            }
            
            //valid window
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};


class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        // code here
        long long l=0,r=0,maxi=0,sum=0;
        deque<int>dq;
        long long ans=0;
        
        while(r<arr.size()){
            sum+=arr[r];
            
            while(!dq.empty() && arr[dq.back()]<=arr[r]){
                dq.pop_back();
            }
            
            dq.push_back(r);
            // maxi=max(maxi,1LL*arr[r]);
            
            while(1LL*arr[dq.front()]*(r-l+1)-sum>1LL*k){
                sum-=arr[l];
                if(l==dq.front()){
                    dq.pop_front();
                }
                l++;
                // maxi=1LL*(*max_element(arr.begin()+l,arr.begin()+r+1));
            }
            
            //no of ops<=k
            
            //valid window
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};
