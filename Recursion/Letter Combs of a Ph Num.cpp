class Solution {
    void helper(int i,vector<string> &res , string &current,string digits , vector<string> &input){
        if(current.size()==digits.size()){
            res.push_back(current);
            return;
        }
        string letters=input[digits[i]-'0'];
        for(int j=0 ; j<letters.size() ; j++){//iterating through one set of lettres of adigit
            current.push_back(letters[j]);//pick
            helper(i+1 , res , current , digits , input);
            current.pop_back();//unpicking
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> r ;
        string c;
        int i=0;
        vector<string> input={
            "","",
            "abc",
            "def",
            "ghi",
            "jkl",
            "mno",
            "pqrs",
            "tuv",
            "wxyz"
        };
         helper(i , r , c , digits , input);
         return r;
        
    }
};


//maintains fixed in stack with recusive calls and runs ony iterate through j 
//in lettrs which are cahngug positions onc e like ad, ae, af, current has a fixed but
//itertaing through d , e, f at every recursive call
