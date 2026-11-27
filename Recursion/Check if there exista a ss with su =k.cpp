class Solution{
    bool solve(vector<int> &nums , vector <int> &current , int sum , int i,int k){
        if(sum==k){
            return true; // wehn summ == target return true
        }
        if(i==nums.size()){
            return false; // current fuctions recahed the end of array and sum != target so return fase for current function  and remember it only terminates current function not entire recursion
        }
        //pick
        current.push_back(nums[i]);
        sum=sum+nums[i];
        if((solve(nums , current , sum , i+1,k))){ // if this call found target returned true
            return true;//  then return true to previous calls then evntually end the recusrion 
        }
        //not pick
        sum=sum-nums[i];
        current.pop_back();
        if((solve(nums , current , sum , i+1 , k))){
            return true;
        }
        return false; // explored every thing and returned false 
    }
    public:
    bool checkSubsequenceSum(vector<int>& nums, int k) {
        int s=0;
        int i=0;
        vector<int> c;

         if(solve(nums , c , s, i , k)){
            return true;
         }
         return false;
    }
};
