class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char c : s)
            freq[c - 'a']++;

        vector<int> v;

        for (int x : freq) {
            if (x > 0)
                v.push_back(x);
        }

        sort(v.begin(), v.end());

        int remove = v.size() - k;
        int ans = 0;

        for (int i = 0; i < remove; i++)
            ans += v[i];

        return ans;
    }
};