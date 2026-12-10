class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        mp[0]=1;

        int i=0, j=0;
        int curr=0;
        int ans=0;
        while(j<nums.size()){
            curr += nums[j];
            int rem = curr-k;
            if(mp.count(rem)) ans+=mp[rem];
            mp[curr]=mp[curr]+1;
            j++;
        }
        return ans;
    }
};