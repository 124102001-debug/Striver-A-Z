void generate(int open, int close, int n,
              string &s, vector<string>& ans) {

    if (s.size() == 2 * n) { //or open ==n && close==n
        ans.push_back(s);
        return;
    }

    if (open < n) {//open 
        s.push_back('(');//pushing
        generate(open + 1, close, n, s, ans); // genrating again
        s.pop_back();///popping last choice backtracking
    }

    if (close < open) {
        s.push_back(')');
        generate(open, close + 1, n, s, ans);
        s.pop_back();
    }
}
