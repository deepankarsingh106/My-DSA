class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& g) {
        
        int n = g.size();
        
        map<int,vector<int>> mp;
        
        vector<vector<int>> ans;
        
        for(int i= 0;i<n;i++){
            int x = g[i];
            mp[x].push_back(i);
        }

        for(auto element:mp){
            int x = element.first;
            vector<int>temp;
            for(auto j:element.second){
                temp.push_back(j);
                if(x == temp.size()){
                    ans.push_back(temp);
                    temp.clear();
                }
            }
            
        }
        return ans;
    }   
};