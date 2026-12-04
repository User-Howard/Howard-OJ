class Solution {
    const int inf = 1e9;
    int solve(const vector<int>& nums, int m) {
        const int n = nums.size();
        int psm = 0;
        int count = 1;
        for(int num: nums) { 
            if(psm + num > m) {
                count ++;
                psm = 0;
            }
            psm += num;
            if(psm > m) return inf;
        }
        return count;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int l = -1, r = 1e9+5; // (]
        while(r-l>1) {
            int mid = (r-l)/2+l;
            if(solve(nums, mid) > k) {
                l = mid;
            } else {
                r = mid;
            }
        }
        return r;
    }
};
