class Solution {
public:
    int minDecreasingSub(vector<int>& A) {
        vector<int> ans;
        //nlogn 
        for (int x : A) {
            int ub=upper_bound(ans.begin(),ans.end(),x)-ans.begin();
            if(ub==ans.size()){
                ans.push_back(x);
            }
            else{
                ans[ub]=x;
            }
        }

        return ans.size();
    }
};
