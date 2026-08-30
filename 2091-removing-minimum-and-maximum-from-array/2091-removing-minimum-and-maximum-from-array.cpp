class Solution {
public:
    int minimumDeletions(vector<int>& nums) {

        int n = nums.size();

        int minindex = min_element(begin(nums) , end(nums)) - begin(nums);
        int maxindex = max_element(begin(nums) , end(nums)) - begin(nums);

        int left = min( minindex ,  maxindex);
        int right = max( minindex , maxindex);


        int front = right+1;
        int back = n-left;

        int bothside = (left + 1) + (n - right);
        
        return min({front,back,bothside});


        
    }
};