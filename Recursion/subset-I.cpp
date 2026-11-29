
// return sum of each subsets guven array
class Solution {
    void helper( vector <int> &result , int sum ,int i ,vector<int> & nums ){
        if(i==nums.size()){
            result.push_back(sum);
            return;
        }
        //pick
        sum=sum+nums[i];
        helper( result , sum , i+1 , nums);

         // not pick
         sum=sum-nums[i];
         helper( result , sum , i+1 , nums);
    }
  public:
    vector<int> subsetSums(vector<int>& nums) {
        vector <int> c;
        vector<int> r;
        int s=0 ;
        int i=0;
        helper( r ,s, i , nums);
        return r;
    }
};



//subset -II

//generate power sets where array ahve duplicates allowed but duplicates subsets not allowed

class Solution {
    void  helper(vector<vector<int>> &result , int i , vector<int> &current , vector<int> &nums){
        if(i==nums.size()){
            result.push_back(current);
            return ;
        }
         // pick 
         current.push_back(nums[i]);
         helper(result , i+1 , current , nums);

         //not pick
         current.pop_back();
        //skipping duplicates
         while(i+1<nums.size() && nums[i]==nums[i+1]){
            i++;
         }
         helper(result , i+1 , current , nums);
    }
public:
    vector<vector<int> > subsetsWithDup(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        vector<vector<int>> result;
        int i=0;
        vector<int> current ;
        helper(result , i , current , nums);
        return result;
    }
};
