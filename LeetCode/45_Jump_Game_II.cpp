class Solution {
public:
    int jump(vector<int>& nums) {
        const int n = nums.size();
        int prv = 0, far = 0, jump = 0;
        for (; far<n-1; ++jump) {
            int furthest = -1;
            for (int i=prv; i<=far; ++i) {
                furthest = max(furthest, i+nums[i]);
            }
            prv = far+1;
            far = furthest;
        }
        return jump;
    }
};
