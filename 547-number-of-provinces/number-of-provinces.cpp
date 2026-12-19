class Solution {
public:
    void dfs(int i,vector<vector<int>> &adjLs,vector<int>&checker,vector<int>&ans){
        for(auto x : adjLs[i]){
            if(checker[x] == 0){
                checker[x] = 1;
                ans.push_back(x);
                dfs(x,adjLs,checker,ans);
            }
            
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int count = 0;
        vector<int>ans;
        vector<int>checker(n,0);
        vector<vector<int>>adjLs(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1 && i!=j){
                    adjLs[i].push_back(j);
                    adjLs[j].push_back(i);
                }
            }
        }

        for(int i=0;i<n;i++){
            if(checker[i]==0){
                count++;
                dfs(i,adjLs,checker,ans);
            }
        }

        return count;

    }
};