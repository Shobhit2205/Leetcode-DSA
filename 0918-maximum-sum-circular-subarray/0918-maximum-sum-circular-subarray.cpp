class Solution {
public:
    int minimum_subarray(vector<int> nums) {
        int mini = INT_MAX;
        int sum = 0;

        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            mini = min(mini, sum);

            if(sum > 0) sum = 0;
        }
        return mini;
    }
    int maximum_subarray(vector<int> nums) {
        int maxi = INT_MIN;
        int sum = 0;

        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            maxi = max(maxi, sum);

            if(sum < 0) sum = 0;
        }
        return maxi;

    }
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }
        int maxi = maximum_subarray(nums);
        int mini = minimum_subarray(nums);

        int circular_sum = sum - mini;
        if(maxi > 0) return max(maxi, circular_sum);

        return maxi;
    }
};