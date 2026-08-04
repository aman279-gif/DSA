class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> fre(101);
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            fre[nums[i]]++;
        }

        vector<int> ans;
        int small=101;
        int large=0;
        for(int i=0;i<101;i++)
        {
            if(fre[i])
            {
                if(i<small)
                small=i;
                if(i>large)
                large=i;
            }
        }
        for(int i=small;i<=large;i++)
        {
            if(!fre[i])
            ans.push_back(i);
        }
        return ans;
    }
};