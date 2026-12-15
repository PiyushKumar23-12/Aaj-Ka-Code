class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        // code here
        
        queue<int>q;
        q.push(0);
        int v=adj.size();
        vector<int>dis(v,-1);
        
        dis[0]=0;
        
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            
            
            if(node==x)return dis[node];
            
            
            for(auto nei:adj[node]){
                if(dis[nei]==-1){
                    q.push(nei);
                    dis[nei]=dis[node]+1;
                }
            }
        }
        
        return -1;
        
    }
};
