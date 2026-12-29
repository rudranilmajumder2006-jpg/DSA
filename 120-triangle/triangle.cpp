class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        

        vector<vector<int>>dp(n,vector<int>(n,INT_MIN));

        auto solve = [&](auto && self,int row,int index)->int
        {
            if(row == n-1){
                return triangle[row][index];
            }
            if(dp[row][index] != INT_MIN){
                return dp[row][index];
            }
            int take1 = self(self,row+1,index);
            int take2 = self(self,row+1,index+1);

            return dp[row][index]=triangle[row][index]+min(take1,take2);

        };
        return solve(solve,0,0);
    }
};