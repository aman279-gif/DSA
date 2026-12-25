
class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length(), m = t.length();

        int l = 0, r = 0, cnt = 0;
        int minlength = 1e9, sIndex = -1;

        int hash[256] = {0};

        for (int i = 0; i < m; i++) {
            hash[t[i]]++;
        }

        while (r < n) {

            if (hash[s[r]] > 0) cnt++;

            hash[s[r]]--;

            while (cnt == m) {

                if (r - l + 1 < minlength) {
                    minlength = r - l + 1;
                    sIndex = l;
                }

                hash[s[l]]++;

                if (hash[s[l]] > 0) cnt--;

                l++;
            }

            r++;
        }

        return sIndex == -1 ? "" : s.substr(sIndex, minlength);
    }
};
