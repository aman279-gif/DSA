class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        unordered_map<int, int> mpp;

        int left = 0, right = 0, maxlen = 0;

        while (right < fruits.size()) {

            mpp[fruits[right]]++;

            if (mpp.size() > 2) {

                mpp[fruits[left]]--;

                if (mpp[fruits[left]] == 0)
                    mpp.erase(fruits[left]);

                left++;
            }

            if (mpp.size() <= 2) {
                int len = right - left + 1;
                maxlen = max(maxlen, len);
            }

            right++;
        }

        return maxlen;
    }
};