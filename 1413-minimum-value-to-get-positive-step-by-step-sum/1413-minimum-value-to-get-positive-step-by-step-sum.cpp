class Solution {
public:
    int minStartValue(vector<int>& nums) {

        int mini = 0;
        int sum = 0;
        for(int i = 0 ; i < nums.size() ; i++) {
            sum += nums[i];
            if(sum < mini) {
                mini = sum;
            }
        }
        return 1 - mini;
        
    }
};