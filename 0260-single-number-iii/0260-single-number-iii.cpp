class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {

        vector<int> ans;
        sort( nums.begin() , nums.end());

        int i = 0 ;

        while( i < nums.size()){

            if( i + 1 == nums.size() || nums[i] != nums[i+1]){

                ans.push_back(nums[i]);
                i++;
            }
            else  i +=2;
        }    
        return ans;
    }
};