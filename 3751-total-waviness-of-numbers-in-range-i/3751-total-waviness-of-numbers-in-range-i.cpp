class Solution {
public:

    int Waviness(int num){
        int cnt = 0 ;
        string s = to_string(num);

        for(int i = 1; i<s.size()-1 ; i++){

            if(s[i] > s[i-1] && s[i] > s[i+1] ){
                cnt++;
            }
            else if ( s[i] < s[i-1] && s[i] < s[i+1]){
                cnt++;
            }
        }
        return cnt;
    }
    int totalWaviness(int num1, int num2) {
        
        int ans = 0;

        for(int num = num1 ; num <= num2 ; num++){

            ans += Waviness(num);
        }
        return ans;
    }
};