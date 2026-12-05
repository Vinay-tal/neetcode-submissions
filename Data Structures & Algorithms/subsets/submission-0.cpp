class Solution {
public:
    void dfs(vector<int>& nums,int i,vector<int>& subs,vector<vector<int>>& ans){
        if(i >= nums.size()){
            ans.push_back(subs);
            return;
        }
        subs.push_back(nums[i]);
        dfs(nums,i+1,subs,ans);
        subs.pop_back();
        dfs(nums,i+1,subs,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> subs;
        vector<vector<int>> ans;
        dfs(nums,0,subs,ans);
        return ans;
        
    }
};
