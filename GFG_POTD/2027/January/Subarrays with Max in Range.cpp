class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        // code here
        int n=arr.size();
        
        vector<int>nge(n,n);
        
        //index store
        stack<int>st;
        
        for(int i=n-1;i>=0;i--){
            //current value > st.top 
            while(!st.empty() && arr[i]>=arr[st.top()]){
                st.pop();
            }
            
            
            // arr[i]<arr[st.top()]
            if(!st.empty()){
                nge[i]=st.top();
            }
            st.push(i);
        }
        
        
        vector<int>pge(n,-1);
        
        //index store
        stack<int>st1;
        
        for(int i=0;i<n;i++){
            //current value > st.top 
            while(!st1.empty() && arr[i]>arr[st1.top()]){
                st1.pop();
            }
            
            
            // arr[i]<arr[st.top()]
            if(!st1.empty()){
                pge[i]=st1.top();
            }
            st1.push(i);
        }
        
        int ans=0;
        for(int i=0;i<n;i++){
            if(arr[i]>=l && arr[i]<=r){
                int left=i-pge[i];
                int rt=nge[i]-i;
                ans+=left*rt;
            }
        }
        return ans;
        
        
    }
};
