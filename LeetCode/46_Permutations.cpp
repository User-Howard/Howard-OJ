class Solution {
    vector<int> path;
    vector<bool> used;
    vector<vector<int>> ans;
    void dfs(vector<int> &nums) {
        if(path.size() == used.size()) {
            ans.push_back(path);
            return;
        }
        for(int i=0;i<used.size();++i) {
            if(used[i]) continue;
            used[i] = true;
            path.push_back(nums[i]);
            dfs(nums);
            path.pop_back();
            used[i] = false;
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        const int n = nums.size();
        sort(nums.begin(), nums.end());
        used.assign(n, false);
        dfs(nums);
        return ans;
    }
};
