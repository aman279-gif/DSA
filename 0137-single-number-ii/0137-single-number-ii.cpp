class Solution {
public:
    int singleNumber(vector<int>& nums) {
        //      int ans = 0;

    //     for (int i = 0; i < 32; i++) {

    //         int cnt = 0;

    //         for (int num : nums) {

    //             if ((num >> i) & 1) {
    //                 cnt++;
    //             }
    //         }

    //         if (cnt % 3 != 0) {
    //             ans |= (1 << i);
    //         }
    //     }

    //     return ans;
    // }
    sort(nums.begin(), nums.end());

    for( int i = 1 ; i< nums.size() ; i+= 3){

        if( nums[i] != nums[i-1]){
            return nums[i-1];
        }
    }
      return  nums[nums.size()-1];
  }
};