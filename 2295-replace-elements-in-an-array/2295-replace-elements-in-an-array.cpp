class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        
        int n = nums.size();
        int m = o.size();

        unordered_map<int,int> mp;

        for(int i = 0;i<n;i++){
            mp[nums[i]] = i;
        }

        for(int i = 0;i<o.size();i++){
            int first = o[i][0];
            int second = o[i][1];

            int idx = mp[first];
            nums[idx] = second;
            mp.erase(first);
            mp[second] = idx;
        }

        

        return nums;
    }
};