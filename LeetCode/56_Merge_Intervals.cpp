class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end());
        intervals.push_back({10005, -1});
        int curr_start = intervals[0][0];
        int curr_end = intervals[0][1];
        for (auto interval: intervals) {
            int start = interval[0], end = interval[1];
            if (curr_end < start) {
                ans.push_back({curr_start, curr_end});
                curr_start = start;
                curr_end = end;
            } else if (start <= curr_end) {
                curr_end = max(curr_end, end);
            }
        }
        return ans;
    }
};
