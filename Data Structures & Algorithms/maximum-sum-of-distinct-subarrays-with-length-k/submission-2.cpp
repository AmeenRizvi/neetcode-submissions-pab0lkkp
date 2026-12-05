class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long maxSum = 0, sum = 0;
        int n = nums.size();
        unordered_map<int,int>freq;

        for(int i = 0; i < k; i++)
        {
            freq[nums[i]]++;
            sum += nums[i];
        }
        if(freq.size() == k)
        {
            maxSum = max(maxSum, sum);
        }

        for(int i = k; i < n; i++)
        {
            freq[nums[i-k]]--;
            if(freq[nums[i-k]] == 0)
            {
                freq.erase(nums[i-k]);
            }
            sum -= nums[i-k];

            freq[nums[i]]++;
            sum += nums[i];

            if(freq.size() == k)
            {
                maxSum = max(maxSum, sum);
            }
        }
        return maxSum;
    }
};
