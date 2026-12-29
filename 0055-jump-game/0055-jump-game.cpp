class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        
        int i = n-2,goal = n-1;
        while(i >= 0){
            if((i + nums[i]) >= goal){
                goal = i;
            }i--;
        }
    return goal == 0;}
};