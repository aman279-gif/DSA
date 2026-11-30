class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {

        int left = 0;
        int right = 0;

        int n = g.size();
        int m = s.size();

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        while (left < n && right < m) {

            if (s[right] >= g[left]) {
                left++;
            }

            right++;
        }

        return left;
    }
};