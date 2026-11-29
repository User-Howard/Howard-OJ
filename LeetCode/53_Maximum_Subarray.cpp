class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        bool all_neg = ranges::all_of(nums, [](int x){ return x < 0; });
        if(all_neg) {
            return *ranges::max_element(nums);
        }
        int64_t result = -1;
        int64_t s = 0;
        for(int num: nums) {
            s = max(s, (int64_t)0) + num;
            result = max(result, s);
        }
        return result;
    }
};
