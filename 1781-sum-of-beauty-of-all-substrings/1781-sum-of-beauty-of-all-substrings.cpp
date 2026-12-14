class Solution {
public:
    int calculate(string& s){
        int c[26];
        int maxi=0;
        int mini = INT_MAX;
        fill(c, c+26, -1);
        for(int i=0;i<s.size();i++){
            int idx=s[i]-'a';
            int val = c[idx];
            c[idx]= val+1;
            
        }
        for(int i=0;i<26;i++){
            if(c[i]!=-1) maxi=max(c[i], maxi);
            if(c[i]!=-1) mini=min(c[i], mini);
        }
        return maxi-mini;
    }
    int beautySum(string s) {
        int ans=0;
        for(int i=0;i<s.size();i++){
            string sub = "";
            sub+=s[i];
            for(int j=i+1;j<s.size();j++){ 
                sub+=s[j];
                ans+=calculate(sub);
            }
        }
        return ans;
    }
};