class Solution {
  public:
  
    const int mod=1e9+7;
    
    vector<int>dp;
    
    int dfs(int u,int v,vector<vector<int>> &adj){
        if(u==v)return 1;
        
        if(dp[u]!=-1)return dp[u];
        long long ans=0;
        
        for(int nei:adj[u]){
            ans=(ans+dfs(nei,v,adj))%mod;
        }
        return dp[u]=ans;
    }
  
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // code here
        
        int n=adj.size();
        dp.assign(n+1,-1);
        return dfs(u,v,adj);
        
    }
};
