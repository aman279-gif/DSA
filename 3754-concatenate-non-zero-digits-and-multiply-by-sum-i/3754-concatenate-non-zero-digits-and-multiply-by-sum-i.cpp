class Solution {
public:
    long long sumAndMultiply(int n) {

        long long sum = 0;

        stack<int>st;

        while(n){

            if(n % 10 != NULL){

                st.push( n % 10);

                sum +=(long long) (n % 10);
            }

            n = n/10;
        }

        long long x = 0;

        while( st.size() > 0){

            x = x * 10 +(long long) st.top();

            st.pop();

        }

        return sum * x;
        
    }
};