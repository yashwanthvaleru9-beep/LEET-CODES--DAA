class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        sort(nums.rbegin(), nums.rend());

        int total = 0;
        for (int x : nums)
            total += x;

        int sum = 0;
        vector<int> ans;

        for (int x : nums) {
            sum += x;
            ans.push_back(x);

            if (sum > total - sum)
                break;
        }

        return ans;
    }
};