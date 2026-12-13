class Solution {
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        auto innerFunction = [&](auto && self,int index){
            if (index <= 1) {
                return 1;
            }
            if(dp[index]!=-1){
                return dp[index];
            }
            return dp[index] = self(self,index-1) + self(self,index-2);
        };
        return innerFunction(innerFunction,n);
    }
};