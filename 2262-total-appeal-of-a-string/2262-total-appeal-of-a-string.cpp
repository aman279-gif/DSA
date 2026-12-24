class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        long long ans = 0;
        vector<int> last(26, -1);

        for( int i = 0 ; i<n;i++){
            
            int ch = s[i]-'a';
            ans += 1LL * (i - last[ch]) * (n - i);
            last[ch] = i;

        
           cout<<ans;

        }

        // for(int i = 0; i < n; i++) {

        //     unordered_set<char> st;

        //     for(int j = i; j < n; j++) {

        //         st.insert(s[j]);

        //         ans += st.size();

        //         cout<<ans;
        //     }
        // }

        return ans;
    }
};