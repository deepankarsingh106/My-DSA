class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        
        set<int>st;
        
        for(int i:nums){
            st.insert(i);
        }

        vector<int>ans;
        auto it = st.rbegin();
    
        while(it != st.rend() && k > 0){
            ans.push_back(*it);it++;k--;
        }

        return ans;
    }
};