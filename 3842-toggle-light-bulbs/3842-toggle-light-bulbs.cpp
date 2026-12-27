class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

      int st[101] = {};

    for (int i = 0; i < bulbs.size(); i++) { 
       int x = bulbs[i];
       st[x] = st[x] ^ 1;
    }

    vector<int> ans;
    for (int i = 1; i <= 100; ++i){
        if (st[i] == 1) {
           ans.push_back(i);
        }
    }
     return ans;     
    }
};