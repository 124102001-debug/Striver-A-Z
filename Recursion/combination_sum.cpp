class Solution {
    void helper(vector <int>& current , vector <vector<int>>&  result , int target, vector <int>& candidates,int i, int sum){
        if(sum==target){
            result.push_back(current);
            return;
        }
        if(sum>target || i==candidates.size()){
            return;
        }
        current.push_back(candidates[i]);
        sum=sum+candidates[i];
        helper(current , result , target , candidates , i , sum);
        
        //not pick
        sum=sum-candidates[i];
        current.pop_back();
        helper(current , result , target , candidates , i+1 , sum);

    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int sum=0 ; 
        vector <vector<int>> r ;
        vector < int> c;
        int i=0;
        helper(c , r , target , candidates , i , sum);
        return r; 
    }
};




//combination sum ii which has duplication combinations not allowed 
// when input has duplicates 1, 2, , 2
sum= 5 then 1,2 ,2  and 1 , 2 [last index], 2 considerd as duolicates , 2 , 2,1 also considers as 
so frst sort array then genated and push i+1 so same index wont appear again








class Solution {
    void helper(vector <int>& current , vector <vector<int>>&  result , int target, vector <int>& candidates,int i, int sum){
        if(sum==target && (result.empty() || result.back()!=current)){
            result.push_back(current);
            return;
        }
        if(sum>target || i==candidates.size()){
            return;
        }
        current.push_back(candidates[i]);
        sum=sum+candidates[i];
        helper(current , result , target , candidates , i+1 , sum);
        
        //not pick
        sum=sum-candidates[i];
        current.pop_back();

        // should move i till next elemnt is not a duplicate one
        //let say array size is 4 and if we are at i=2 and we stop at this i becoz 
        // if we reach i=3 then we cant able to check i with i+1 so ,....
        while(i+1<candidates.size() && candidates[i]==candidates[i+1]){
            i++;
        }
        // skipping current i as making index i+1 which starts recusring next index
        helper(current , result , target , candidates , i+1, sum);

    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        //sort array to sip duplicates later
        sort(candidates.begin(),candidates.end());
        int sum=0 ; 
        vector <vector<int>> r ;
        vector < int> c;
        int i=0;
        helper(c , r , target , candidates , i , sum);
        return r; 
    }
};




//combination III where array should be 0-9 and given k size and n target


class Solution {
    void helper(vector<int> &current, vector<vector<int>> &result,
                vector<int> &nums, int i, int sum, int k, int n) {
        if (sum == n && current.size() == k ) {//puhs frst
            result.push_back(current);
            return;
        }
        //inserting sum frst then checking if thats i== nums.size()....
        if (sum > n || current.size() > k || i==nums.size()) { //prune i==nums.size() or i>9 [i=1]
            return;
        }

        // pick
        sum=sum+nums[i];
        current.push_back(nums[i]);
        helper(current, result, nums, i + 1, sum, k, n);

        // not pick
        sum=sum-nums[i];
        current.pop_back();
        helper(current, result, nums, i + 1, sum, k, n);
    }

   public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8, 9};
        vector<int> c;
        vector<vector<int>> result;
        int i = 0;
        int sum = 0;
        helper(c, result, nums, i, sum, k, n);
        return result;
    }
};



//can do without explicitly considering array 
// i=1 and then prune when i>9
