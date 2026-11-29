class Solution {
public:
    int maxLength(vector<int>& nums) {
        auto mask = [](int x) {
            bitset<4> bt;
            int p[4] = {2, 3, 5, 7};
            for(int i = 0; i < 4; ++i) {
                if(x % p[i] == 0) bt.set(i);
            }
            return bt;
        };
        const int n = nums.size();
        int ans = 2;
        bitset<4> used;
        for(int l=0, r=0; l < n; ++l) {
            if(l) used ^= mask(nums[l-1]);
            while(r < n and (used & mask(nums[r])).none()) used |= mask(nums[r++]);
            ans = max(ans, r - l);
        }
        return ans;
    }
};
