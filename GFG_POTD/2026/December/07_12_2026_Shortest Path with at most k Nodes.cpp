class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        // code here
        
        vector<vector<pair<int,int>>>adj(V);
        
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back({edges[i][1],edges[i][2]});
        }
        
        vector<int>dis(V,INT_MAX);
        
        dis[src]=0;
        
        
        set<vector<int>>st;
        
        st.insert({0,src,0});
        
        
        while(!st.empty()){
            auto temp=*st.begin();
            st.erase(st.begin());
            
            int stops=temp[0];
            int node=temp[1];
            int d=temp[2];
            
            
            for(auto [nei,wt]:adj[node]){
                
                
                //destination haii
                if(nei==dst && stops<=k+1){
                    dis[nei]=min(dis[nei],d+wt);
                }
                
                //not destination
                else if(dis[nei]>d+wt && stops<k){
                    dis[nei]=d+wt;
                    st.insert({stops+1,nei,dis[nei]});
                }
            }
            
            
        }
        if(dis[dst]==INT_MAX)return -1;
        return dis[dst];
        
    }
};
