class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.rbegin(), nums.rend());

        vector<int> ans;

        for (int x : nums) {
            if (ans.empty() || ans.back() != x) {
                ans.push_back(x);
            }

            if (ans.size() == k)
                break;
        }

        return ans;
    }
};