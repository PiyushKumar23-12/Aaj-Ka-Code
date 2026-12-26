class Solution {
  public:
    int minDeques(vector<int>& arr) {
        // code here
        
        int n=arr.size();
        
        vector<int>temp=arr;
        sort(temp.begin(),temp.end());
        
        map<int,int>m;
        
        for(int i=0;i<n;i++){
            m[temp[i]]=i;
        }
        
        
        set<int>seen;
        
        
        vector<vector<int>>ranges;
        
        
        for(int x:arr){
            auto it=seen.lower_bound(x);
            
            
            //we have both elements at both side left and right
            if(it!=seen.begin() && it!=seen.end()){
                int lval=*prev(it);
                int rval=*it;
                int l=m[lval];
                int r=m[rval]-1;
                ranges.push_back({l,r});
            }
            
            seen.insert(x);
        }
        
        
        sort(ranges.begin(),ranges.end(),[](const vector<int>&a,const vector<int>&b){
            return a[1]<b[1];
        });
        
        int cut=0,lastcut=-1;
        for(int i=0;i<ranges.size();i++){
            if(ranges[i][0]>lastcut){
                cut++;
                lastcut=ranges[i][1];
            }
        }
        
        return cut+1;
        
    }
};
