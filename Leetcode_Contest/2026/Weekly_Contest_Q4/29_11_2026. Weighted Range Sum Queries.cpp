class Solution {
public:

    vector<pair<long long,long long>>stree;

    void buildTree(int i,int l,int r,vector<int>& nums){
        if(l==r){
           stree[i].first=1LL*nums[l];
           stree[i].second=1LL*l*nums[l];
           return;
        }
        int mid=l+(r-l)/2;
        buildTree(2*i+1,l,mid,nums);
        buildTree(2*i+2,mid+1,r,nums);
        stree[i].first=stree[2*i+1].first+stree[2*i+2].first;
        stree[i].second=stree[2*i+1].second+stree[2*i+2].second;
        return;
    }

    void updateTree(int i,int l,int r,int idx,int val){
        if(l==r){
           stree[i].first=1LL*val;
           stree[i].second=1LL*l*val;
           return;
        }
        int mid=l+(r-l)/2;
        if(idx<=mid){
            updateTree(2*i+1,l,mid,idx,val);
        }
        else{
            updateTree(2*i+2,mid+1,r,idx,val);
        }
        stree[i].first=stree[2*i+1].first+stree[2*i+2].first;
        stree[i].second=stree[2*i+1].second+stree[2*i+2].second;
        return;
    }

    pair<long long,long long> findQuery(int i,int l,int r,int st,int end){
        if(st>r || end<l)return {0,0};
        if(st <= l && r <= end) return stree[i];
        int mid=l+(r-l)/2;
        auto left = findQuery(2*i+1, l, mid, st, end);
        auto right = findQuery(2*i+2, mid+1, r, st, end);

        return {
            left.first + right.first,
            left.second + right.second
        };
    }

    vector<long long> rangeWeightedSum(vector<int>& nums, vector<vector<int>>& queries) {
        int n=nums.size();
        stree.assign(4*n,{});
        buildTree(0,0,n-1,nums);
        vector<long long>ans;
        for(int i=0;i<queries.size();i++){
            int type=queries[i][0];
            int l=queries[i][1];
            int r=queries[i][2];
            if(type==1){
                updateTree(0,0,n-1,l,r);
            }
            else{
                auto res=findQuery(0,0,n-1,l,r);
                ans.push_back(res.second - 1LL * (l - 1) * res.first);
            }
        }

        return ans;

    }
};
