class Solution {
  public:
  
    bool dfs(int node,int par,vector<vector<int>>&adj,vector<int>&vis){
        vis[node]=1;
        for(auto nei:adj[node]){
            if(!vis[nei]){
                if(dfs(nei,node,adj,vis))return true;
            }
            
            //neighbour is already visited and it is not the parent
            else if(vis[nei] && nei!=par){
                return true;
            }
        }
        return false;
    }
  
    bool isTree(int V, vector<vector<int>> &edges) {
        // code here
        vector<vector<int>>adj(V);
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        
        
        
        vector<int>vis(V,0);
        
        
        //it returns whether the graph contains cycle or not
        if(dfs(0,-1,adj,vis))return false;
        
        
        //check for connected graph
        for(int i=0;i<V;i++){
            if(!vis[i])return false;
        }
        
        
        return true;
    }
};
