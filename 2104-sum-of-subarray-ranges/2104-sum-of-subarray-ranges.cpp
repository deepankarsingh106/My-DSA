class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size();
        long long diff = 0;
        for(int i = 0;i<n;i++){
            int smallest = nums[i];
            int greatest = nums[i];
            for(int j = i;j<n;j++){
                greatest = max(greatest,nums[j]);
                smallest = min(smallest,nums[j]);

                diff += (greatest-smallest);
            }
        }


        return diff;
    }
};