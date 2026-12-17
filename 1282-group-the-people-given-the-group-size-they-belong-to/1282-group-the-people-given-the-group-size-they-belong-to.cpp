class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& g) {
        
        int n = g.size();
        
        map<int,vector<int>> mp;
        
        vector<vector<int>> ans;
        
        for(int i= 0;i<n;i++){
            int x = g[i];
            mp[x].push_back(i);

            if(mp[x].size() == x){
                ans.push_back({});
                swap(mp[x],ans.back());
            }
        }

        
        return ans;
    }   
};