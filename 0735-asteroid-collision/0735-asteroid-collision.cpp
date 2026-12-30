class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for (int ast : asteroids) {
            if (ast >= 0) {
                st.push(ast);
            } else {
                if (st.empty()) {
                    st.push(ast);
                } else if (!st.empty() && st.top() < 0) {
                    st.push(ast);
                } else {
                    while (!st.empty() && st.top() > 0 && st.top() < abs(ast)) {
                        st.pop();
                    }       
                    if (st.empty() || st.top() < 0) {
                        st.push(ast);
                    }
                    
                    else if (st.top() == abs(ast)) {
                        st.pop();
                    }
                    
                }
            }
        }
        vector<int> ans(st.size());
        for (int i = st.size() - 1; i >= 0; i--) {
            ans[i] = st.top();
            st.pop();
        }
        return ans;
    }
};