class Solution {
public:
    void generate(int i, vector<int>& nums, vector<vector<int>>& ans, vector<int>& v){
        if(i==nums.size()){
            vector<int> vec;
            for(int ele : v){
                vec.push_back(ele);
            }
            ans.push_back(vec);
            return;
        }
        v.push_back(nums[i]);
        generate(i+1, nums, ans, v);
        v.pop_back();
        generate(i+1, nums, ans, v);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> v;
        generate(0, nums, ans, v);
        return ans; 
    }
};