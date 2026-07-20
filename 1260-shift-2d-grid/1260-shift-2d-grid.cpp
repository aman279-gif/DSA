class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>>temp (m, vector<int>(n,0));

        for(int row = 0; row < m ; row++){
            for(int col = 0 ; col < n ; col++){

                int newVal = ((row * n +col) + k) % (m*n);

                int newRow = newVal/n;
                int newCol = newVal%n;

                temp[newRow][newCol] = grid[row][col];
            }
        }
        
        return temp;
    }
};