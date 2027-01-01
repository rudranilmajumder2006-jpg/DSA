class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        
        vector<int> check(nums.size()+1,1);
        for(int i =1 ;i<nums.size();i++){
            for(int j=0;j<i;j++){
                if(nums[j]<nums[i]){
                    if(check[j]+1>check[i]){
                        check[i]=check[j]+1;
                    }
                }
                
            }
        }
        int max_val = INT_MIN;
        for(int i=0;i<check.size();i++){
            max_val = max(check[i],max_val);
        }
        return max_val;
        
    }

    
};