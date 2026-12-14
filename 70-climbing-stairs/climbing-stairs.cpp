class Solution {
public:
    vector<int>dp;
 
    int climb(int n){

        if(n==0)return 1;
        if(n<0)return 0;
        
        if(dp[n] != -1){
            return dp[n];
        }
        int oneStep = climb(n-1);
        int twoStep = climb(n-2);

        return dp[n] = oneStep + twoStep;
        
    }
    int climbStairs(int n) {
        dp.assign(n+1,-1);
        return climb(n);
        
    }
};