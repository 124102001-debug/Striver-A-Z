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
