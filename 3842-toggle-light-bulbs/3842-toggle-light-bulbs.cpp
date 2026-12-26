class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;map<int,bool>mp;
        int n = bulbs.size();
        for(int i:bulbs){
            if((mp.find(i) == mp.end())){
                mp[i] = true;
            }
            else{
                mp.erase(i);
            }
        }
        for(auto i:mp){
            int x = i.first;
            ans.push_back(x);
        }

        return ans;
    }
};