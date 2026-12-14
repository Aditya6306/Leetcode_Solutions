class Solution {
public:
    bool isPalindrome(string& sub){
        int i=0, j=sub.size()-1;
        while(i<j){
            if(sub[i]==sub[j]) {
                i++;
                j--;
            }
            else return false;
        }
        return true;
    }
    string longestPalindrome(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            string sub="";
            for(int j=i;j<s.size();j++){
                sub += s[j];
                if(isPalindrome(sub) && sub.size() > ans.size()){
                    ans=sub;
                }
            }
        }
        return ans;
    }
};