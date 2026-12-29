class Solution {
public:
    int commonFactors(int a, int b) {
        int n = gcd(a, b);
        int ans = 0;
        for (int i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                ans++;
                if (i != n / i) {
                    ans++;
                }
            }
        }

        return ans;
    }
};