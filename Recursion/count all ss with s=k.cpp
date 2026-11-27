

class Solution {
    int solve(vector<int>& nums, vector<int>& current, int sum, int i, int k) {
        if (sum == k) {
            return 1;
        }
        if (i == nums.size()) {
            return 0;
        }

        current.push_back(nums[i]);
        sum = sum + nums[i];
       int pick= solve(nums, current, sum, i + 1, k);

        sum = sum - nums[i];
        current.pop_back();

        int notpick=solve(nums, current, sum, i + 1, k);

        return pick+notpick;
    }

public:
    int countSubsequenceWithTargetSum(vector<int>& nums, int k) {
        int s = 0;
        int i = 0;
        vector<int> c;
       return solve(nums , c , s , i , k);
    }
};
