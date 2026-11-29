class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int result = INT_MIN;
        int s = 0;
        for(int num: nums) {
            s = max(s, 0) + num;
            result = max(result, s);
        }
        return result;
    }
};
