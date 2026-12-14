class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int n = nums.size();
        if(n == 1)  return nums[0];
        int num = nums[0];
        int diff = abs(nums[0]);
        for(int i = 1;i<n;i++){
            if(diff > abs(nums[i]) || (diff == abs(nums[i]) && num < nums[i])){
                num = nums[i];
                diff = abs(nums[i]);
            }
        }

        return num;
    }
};