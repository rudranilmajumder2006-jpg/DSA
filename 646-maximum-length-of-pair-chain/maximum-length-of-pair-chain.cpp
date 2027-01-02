class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end());
        vector<int>check(pairs.size()+1,1);
        for(int i=1;i<pairs.size();i++){
            for(int j=0;j<i;j++){
                if(pairs[i][0]>pairs[j][1]){
                    if(check[j]+1>check[i]){
                        check[i] = check[j]+1;
                    }
                }
            }
        }
        int maxVal = INT_MIN;
        for(int i =0;i<check.size();i++){
            maxVal = max(check[i],maxVal);
        }
        return maxVal;

    }
};