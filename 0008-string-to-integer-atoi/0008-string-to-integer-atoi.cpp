class Solution {
public:
    int myAtoi(string s) {
        long ans=0;
        int i=0;
        while(i<s.size() && s[i]==' ') {
            i++;
        }
        int sign=1;
        if(s[i]=='-'){
            sign=-1;
            i++;
        }
        else if(s[i]=='+'){
            sign=1;
            i++;
        }
        while(i<s.size() && s[i]=='0') i++;
        while(i<s.size() && '9'>=s[i] && s[i]>='0'){
            ans = (ans*10)+(s[i]-'0');
            i++;
            if(sign*ans>INT_MAX){
                ans=INT_MAX;
                return ans;
            }
            if(sign*ans<INT_MIN){
                ans=INT_MIN;
                return ans;
            }
        }
        return sign*ans;
    }
};