#include <ext/pb_ds/assoc_container.hpp>  
#include<ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;

#define ordered_set tree<int, null_type,less<int>, rb_tree_tag,tree_order_statistics_node_update>



class Solution {
  public:
    vector<int> rotation(int n) {
        // code here
       vector<int>ans(n,-1);
        
       ordered_set o_set;
        
        // queue<int>q;
        
        for(int i=0;i<n;i++){
            o_set.insert(i);
        }
        
        
        int start=0;
        for(int k=1;k<=n;k++){
            
            //rotate queue k times
            
            //step 1
            int tar=(start+k)%o_set.size();
            auto it=o_set.find_by_order(tar);
            
            ans[*it]=k;
            o_set.erase(it);
            
            if(o_set.size()){
                start=tar%o_set.size();
            }
            
        }
        return ans;
        
    }
};
