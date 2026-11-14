class Solution {
   public:
    void solve(vector<int> nums, int i, vector<int> &current,
                              vector<vector<int>> &result) {
        if (i == nums.size()) { //since current nd result passing by reference 
        // can use void function 
            result.push_back(current);
            return;
        }
        // pick
        current.push_back(nums[i]);
        solve(nums , i + 1 , current , result);
        // i is passing by value so every function has its own i value 


        //not pick
        current.pop_back();
        solve( nums ,i + 1 , current , result);
    }
    vector<vector<int>> powerSet(vector<int>& nums) {
        int i = 0;
        vector<vector<int>> result;
         vector<int> current;
         
        solve(nums, i, current, result);
        return result;
    }
};
 // back tracking pick and not pick
