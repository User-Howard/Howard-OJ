class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (auto num: nums) freq[num]++;

        vector<pair<int, int>> items(freq.begin(), freq.end());
        nth_element(items.begin(), items.begin()+k, items.end(),
                    [](const auto& a, const auto& b) { return a.second > b.second; });
        vector<int> ans(k);
        for(int i=0;i<k;++i) ans[i] = items[i].first;
        return ans;
    }
};
