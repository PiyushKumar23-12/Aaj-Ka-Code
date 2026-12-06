class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {

        //min-heap (cost,vector)
        priority_queue<pair<int,vector<int>>,vector<pair<int,vector<int>>>,greater<pair<int,vector<int>>>>pq;

        vector<int>dest=nums;
        sort(dest.begin(),dest.end());

        //already sorted
        if(nums==dest)return 0;

        //dijkstra algo
        //visited concept

        set<vector<int>>vis;

        pq.push({0,nums});


        while(!pq.empty()){
            int ct=pq.top().first;
            vector<int>v=pq.top().second;
            pq.pop();

            // we have already visited this vector
            if(vis.find(v)!=vis.end())continue;
            vis.insert(v);
            //we have reached dest
            if(v==dest)return ct;

            for(int i=0;i<pre.size();i++){
                vector<int>copy=v;

                //1st pre[i] chars ko reverse kar de rhe
                reverse(copy.begin(),copy.begin()+pre[i]);

                if(vis.find(copy)==vis.end()){
                    pq.push({ct+cost[i],copy});
                }
            }

        }

        return -1;

    }
};
