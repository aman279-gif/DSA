class Solution {
public:
    bool checkDivisibility(int n) {
        
        int pro = 1;
        int sum = 0;
        int temp = n;

        while( temp >0){

            int num = temp % 10;

            sum += num;
            pro *= num;

            temp = temp /10;
        }
        
        if(n % (sum + pro) == 0) return true ;

        else return false;
    }
};