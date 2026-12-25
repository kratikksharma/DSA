class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;
    void dfs(vector<int>& nums, int start) {
        if (path.size() >= 2)
            ans.push_back(path);
        unordered_set<int> seen;
        for (int i = start; i < nums.size(); i++) {
            if (seen.count(nums[i])) continue;
            if (!path.empty() && nums[i] < path.back())
                continue;
            seen.insert(nums[i]);
            path.push_back(nums[i]);
            dfs(nums, i + 1);
            path.pop_back();
        }
    }

    vector<vector<int>> findSubsequences(vector<int>& nums) {
        ans.clear();
        path.clear();
        dfs(nums, 0);
        return ans;
    }
};