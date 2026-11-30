class Solution {
public:
    int minTimeToType(string word) {
        int ans = 0;
        char current = 'a';

        for (char c : word) {
            int diff = abs(current - c);
            ans += min(diff, 26 - diff) + 1;
            current = c;
        }

        return ans;
    }
};