class Solution {
public:
    int num(char c){
        switch(c){
            case 'I':
                return 1;
            case 'V':
                return 5;
            case 'X':
                return 10;
            case 'L':
                return 50;
            case 'C':
                return 100;
            case 'D':
                return 500;
            case 'M':
                return 1000;
        }
        return 0;
    }
    int romanToInt(string s) {
        int ans=0;
        int pre=num(s[0]);
        int curr=pre;
        for(int i=1;i<s.size();i++){
            curr = num(s[i]);
            if(pre<curr) ans-=pre;
            else ans+=pre;
            pre=curr;
        }
        ans+=curr;
        return ans;
    }
};