class Solution {
public:
    void generate(int n, int op, int cl, vector<string>& ans, string s){
        if(op == cl && op==n){
            ans.push_back(s);
        }
        
        if(op<n) generate(n, op+1, cl, ans, s+"(");
        if(cl<op) generate(n, op, cl+1, ans, s+")");
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        generate(n,0,0, ans, "");
        return ans;
    }
};