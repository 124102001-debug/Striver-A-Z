//need to print lexicographic order where your order is explore frst 0 brach then 1 branch 


class Solution {
    void helper (vector<string> &result,string &current ,  int n ){
        if(current.size()==n){
            result.push_back(current);
            return ;
        }
          //pick
        current.push_back('0');
        helper(result , current , n);      // 0 branch

        //not pick
        current.pop_back();
        
        if(current.empty() || current.back()=='0'){  // 1 branch insrtes 1 if previous is 0
            //pick
            current.push_back('1'); //exploring 1 
            helper(result , current , n);

            //not pick
            current.pop_back(); // undoing choice to explore with another choice 
        }
      
    }
public:
    vector<string> generateBinaryStrings(int n) {
        string c;
        vector <string> r;
        helper(r ,c,n);
        return r;
    }
};





// remeber  pick and not pick two patterbs where one is by giving input array and generate answers by walk through it and pick and not pick 
//where you consider decision of pickinga nd not pikcing of elent in agiven list ...here you need again recursive function after pop_back [undoing]
//2 pattern
// you generate answers wothout input you filling choices eg generate paranthesis and above problem 
// you dont need recursive function after pop)back[ undo choice] coz you are not walking through a set you are filling so no need to recusive  function by counting it 
//unpicking as decison 
