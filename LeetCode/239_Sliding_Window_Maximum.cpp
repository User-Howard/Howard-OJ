class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        const int n = nums.size();
        priority_queue<int> pq;
        unordered_map<int, int> rm;
        vector<int> ans(n-k+1);
        for (int i=0, r=0; i<=n-k; ++i) {
            if(i) rm[nums[i-1]]++;
            while(r<n and r-i<k) pq.push(nums[r++]);
            while(not pq.empty() and rm[pq.top()]!=0) rm[pq.top()]--, pq.pop();
            ans[i] = pq.empty() ? -1: pq.top();
        }
        return ans;
    }
};
