class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int globalMax = nums[0], globalMin = nums[0];
        int total = 0, curMax = 0, curMin = 0;

        for(int &num : nums)
        {
            curMax = max(curMax + num, num);
            curMin = min(curMin + num, num);
            total += num;
            globalMax = max(globalMax, curMax);
            globalMin = min(globalMin, curMin);
        }

        return globalMax > 0 ? max(globalMax, total - globalMin) : globalMax; 
        
    }
};