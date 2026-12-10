class Solution {
  public:
    int shortCycle(vector<vector<int>>& adj) {
        
        int V=adj.size();
        
        int ans=INT_MAX;
        // Code here
        
        for(int sp=0;sp<V;sp++){
            vector<int>dis(V,-1),par(V,-1);
            
            queue<int>q;
            q.push(sp);
            dis[sp]=0;
            
            while(!q.empty()){
                int u=q.front();
                q.pop();
                
                for(int v:adj[u]){
                    
                    //not yet visited
                    if(dis[v]==-1){
                        dis[v]=dis[u]+1;
                        par[v]=u;
                        q.push(v);
                    }
                    else{
                        
                        //5--1--5
                        if(par[u]!=v){
                            ans=min(ans,dis[u]+dis[v]+1);
                        }
                    }
                }
            }
        }
        
        
        
        if(ans==INT_MAX)return -1;
        return ans;
        
    }
};
