class Solution {
public:
    
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {

         long long ans1 = 1LL * need1 * cost1+ 1LL * need2 * cost2;

        long long both = min(need1, need2);

        long long ans2 = both * costBoth + 1LL * (need1 - both) * cost1 + 1LL * (need2 - both) * cost2;

        long long ans3 = 1LL * max(need1, need2) * costBoth;

        return min({ans1, ans2, ans3});



    //     if( cost1+cost2 <= costBoth){

    //         return ( 1LL* need1*cost1 )+( 1LL * need2*cost2);
    //     }

    //     int both = min( need1 , need2);
    //     long long total = 1LL*both*costBoth;

    //   need1 -= both;
    //     need2 -= both;
    //     if (need1 > 0) {
    //         total =total + 1LL*  min(costBoth, cost1) * need1;
    //     } else if (need2 > 0) {
    //         total = total + 1LL *  min(costBoth, cost2) * need2;
    //     }
    //     return total;
        



         

     
    }
};