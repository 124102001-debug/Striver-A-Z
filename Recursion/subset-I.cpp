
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
