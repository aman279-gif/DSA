class Solution {
public:
    long long gcdSum(vector<int>& nums) {
       
       int n = nums.size();
       int currMax  = nums[0];

       vector<int> prefixGcd(n);
       for(int i = 0 ; i<n ; i++){
       currMax = max( currMax , nums[i]);
       prefixGcd[i]= gcd(nums[i],currMax);

       }

       sort(prefixGcd.begin(), prefixGcd.end());

       int p = 0;
       int q = n-1;
       long long ans = 0;

       while(p < q){
          ans += gcd(prefixGcd[p], prefixGcd[q]);
          p++;
          q--;
         } 

         return ans;
        
    }
};