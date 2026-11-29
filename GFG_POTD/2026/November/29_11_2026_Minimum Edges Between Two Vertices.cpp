class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        // code here
        
        int n=adj.size();
        
        queue<pair<int,int>>q;
        
        vector<int>vis(n,0);
        
        
        q.push({0,u});
        
        vis[u]=1;
        
        while(!q.empty()){
            int edges=q.front().first;
            int node=q.front().second;
            
            q.pop();
            
            
            if(node==v)return edges;
            
            
            for(auto it:adj[node]){
                if(!vis[it]){
                    q.push({edges+1,it});
                    vis[it]=1;
                }
            }
        }
        
        return -1;
        
        
        
    }
};
