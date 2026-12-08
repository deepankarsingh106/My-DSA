class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int idx = 0;
        long long average = INT_MAX;long long prefix = 0,sum = 0;
        for(int i = 0;i<n;i++)  sum += nums[i];
        for(int i = 0;i<n;i++){
            prefix += nums[i];
            sum -= nums[i];
            long long a1 = prefix/(i+1);
            long long b1;
            if(n-(i+1) == 0)  b1 = 0;
            else{
                b1 = sum/(n-(i+1));
            }
            long long av = abs(a1-b1);
            if(average > av){
                average = av;
                idx = i;
            }
        }
    return idx;}
};