class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones = 0;

        for (char c : s) {
            if (c == '1')
                ones++;
        }

        string ans;

        // Put remaining 1s at the beginning
        ans += string(ones - 1, '1');

        // Put all 0s in the middle
        ans += string(s.size() - ones, '0');

        // One 1 must be at the end
        ans += '1';

        return ans;
    }
};