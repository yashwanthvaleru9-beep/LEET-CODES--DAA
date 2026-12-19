class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int total = 0;

        for (int x : apple)
            total += x;

        sort(capacity.rbegin(), capacity.rend());

        int sum = 0;
        int ans = 0;

        for (int x : capacity) {
            sum += x;
            ans++;

            if (sum >= total)
                break;
        }

        return ans;
    }
};