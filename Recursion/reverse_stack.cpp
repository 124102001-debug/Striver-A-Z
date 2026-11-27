// without recusrion use other satck then push form old to int
//recursion has twi functions reverse ...store every tip elemnt and insert them at bottom
class Solution {
    void insert(stack<int> &st,int a){
        if(st.empty()){
            st.push(a); // emoty then push
            return;
        }
        int x =st.top(); //doing uo down g=here pop frst insrted ines and tne insert curentelemnt to bottom
        st.pop();
        insert(st , a);
        st.push(x);  //then push remaing in top 
    }
    void helper(stack<int> &st){
        if(st.empty()){
            return ;
        }
        int a =st.top();//stack is not empty then store top and sedn remaining in insert
        st.pop();
        helper(st); //when reached base case satrt inserting last elemt frst 
        insert(st ,a);
    }
public:
    void reverseStack(stack<int> &st) {
        helper(st );
    }
};
