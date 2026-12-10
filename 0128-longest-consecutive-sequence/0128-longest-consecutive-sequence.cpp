class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(int ele : nums){
            s.insert(ele);
        }

        int ans=0;
        for(int ele : s){
            if(!s.count(ele-1)){
                int el = ele;
                int k=1;
                while(s.count(el+1)){
                    k++;
                    el++;
                }
                ans = max(ans, k);
            }
        }
        return ans;
    }
};