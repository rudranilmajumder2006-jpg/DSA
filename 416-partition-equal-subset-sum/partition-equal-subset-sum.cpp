class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int totalVal = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            totalVal += nums[i];
        }
        if(totalVal%2!=0){
            return false;
        }
        int target = totalVal/2;
        vector<vector<int>>dp(n+1,vector<int>(target+1,-1));
        auto solve = [&](auto && self,int index,int target)->bool{
            
            if(index < 0)return false;
            if(target==0)return true;
            if(index==0 && target==nums[0]){
                return true;
            }
            if(dp[index][target]!=-1){
                return dp[index][target];
            }
            bool take = false;

            if(nums[index]<=target){
                take = self(self,index-1,target-nums[index]);
            }
            bool nottake = self(self,index-1,target);

            return dp[index][target] = take|| nottake;


        };
        return solve(solve,n-1,target);
    }
};