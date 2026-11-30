class Solution {
public:
    int minMaxDifference(int num) {
        string s = to_string(num);

        // Maximum
        string mx = s;

        for (char c : s) {
            if (c != '9') {
                for (char &x : mx) {
                    if (x == c)
                        x = '9';
                }
                break;
            }
        }

        // Minimum
        string mn = s;
        char c = s[0];

        for (char &x : mn) {
            if (x == c)
                x = '0';
        }

        return stoi(mx) - stoi(mn);
    }
};