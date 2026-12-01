class Solution {
  public:
    vector<int>vis;
    
    bool dfs(int node,int par,vector<vector<int>>& adj){
        vis[node]=1;
        
        for(int nei:adj[node]){
            
            // not visited we will start a new dfs
            if(!vis[nei]){
                if(dfs(nei,node,adj))return true;
            }
            
            else if(vis[nei] && nei!=par)return true;
        }
        return false;
    }
    
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int V=adj.size();
        vis.assign(V,0);
        
        
        
        //graph has components
        for(int i=0;i<V;i++){
            
            //component has entry point
            if(!vis[i]){
                if(dfs(i,-1,adj))return true;
            }
        }
        return false;
        
    }
};
