class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int xorr = 0;
        bool allzero = true ;

        for (int num : nums) {
            xorr ^= num;

            if(num != 0) 
               
               allzero = false;
        }

        if (xorr != 0)
            return nums.size();

        if(allzero)
          return 0;

        return nums.size() - 1;
    }
};