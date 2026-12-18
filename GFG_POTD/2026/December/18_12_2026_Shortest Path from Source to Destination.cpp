class Solution {
  public:
  
    vector<int>dis;
    
    vector<int>path;
    
    vector<int>vis;
    
    bool dfs(int node,int dest,vector<vector<vector<int>>> &adj){
        path.push_back(node);
        
        if(node==dest)return 1;
        
        vis[node]=1;
        
        //kon kon sa uss valid path pe lie karega
        vector<int>next;
        for(auto &it:adj[node-1]){
            int nei=it[0],wt=it[1];
            //humlog node ke through apna nei gaye hai
            if(dis[nei]==dis[node]+wt){
                next.push_back(nei);
            }
        }
        
        //all the valid neighbours ko sort kar de 
        sort(next.begin(),next.end());
        
        for(auto nei:next){
            if(!vis[nei] && dfs(nei,dest,adj))return true;
        }
        
        path.pop_back();
        vis[node]=0;
        return 0;
    }
    
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        // Code here
        
        int V=adj.size();
        dis.assign(V+1,INT_MAX);
        vis.assign(V+1,0);
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        
        pq.push({0,src});
        dis[src]=0;
        
        
        while(!pq.empty()){
            auto [d,node]=pq.top();
            pq.pop();
            
            if(d>dis[node])continue;
            
            for(auto it:adj[node-1]){
                int nei=it[0];
                int wt=it[1];
                
                if(dis[nei]>dis[node]+wt){
                    dis[nei]=dis[node]+wt;
                    pq.push({dis[nei],nei});
                }
            }
        }
        
        
        if(dis[dest]==INT_MAX)return {-1};
        
        //path construction 
        dfs(src,dest,adj);
        
        return path;
        
        
    }
};
