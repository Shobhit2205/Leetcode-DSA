class Solution {
public:
// [2,3,1,1,4] O(N)
// 0 -> 0...2
// 1 -> 1...4
// 1 -> 2 ... 3
// [5,5,5,5,5]

// 1 -> n-1
// 2-> n-2
// 3-> n-3


// n->1

// [3,2,1,1,4,2,1,1,1]

// dp = [0,-1,-1,-1,-1,-1,-1,-1,-1]
// j = i...i+n


// if(dp[j] != -1) dp[j] = min(dp[i] + 1, dp[j])
// else dp[j] = dp[i] + 1



// i = 0, dp = [0,-1,-1,-1,-1,-1,-1,-1,-1], j = 1...3

// i = 1 dp = [0, 1, 1, 1, -1,-1,-1,-1,-1], j = 2...3

// i = 2 dp = [0, 1, 2, 2, -1,-1,-1,-1,-1], j= 3...4

// i = 3 dp = [0, 1, 2, 3, 4,-1,-1,-1,-1], j=


    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        dp[0] = 0;
        for(int i = 0; i < n; i++) {
            for(int j = i+1; j <= min(n-1, i + nums[i]); j++) {
                if(dp[j] != -1) dp[j] = min(dp[i] + 1, dp[j]);
                else dp[j] = dp[i] + 1;
            }
        }

        return dp[n-1];
    }
};