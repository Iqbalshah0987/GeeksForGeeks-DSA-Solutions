class Solution {
  public:
    // recursion
    int maxLoot(vector<int>& arr, int n){
        
        if(n<=0) return 0;
        
        if(n==1) return arr[0];
        
        int pick = arr[n-1] + maxLoot(arr, n-2);
        int notpick = maxLoot(arr, n-1);
        
        return max(pick, notpick);
    }
    
    // memoization
    int maxLootMem(vector<int>& arr, int n, vector<int> dp){
        
        if(n<=0) return 0;
        
        if(n==1) return arr[0];
        
        if(dp[n] != -1) return dp[n];
        
        int pick = arr[n-1] + maxLootMem(arr, n-2, dp);
        int notpick = maxLootMem(arr, n-1, dp);
        
        return dp[n] = max(pick, notpick);
    }
    
    // tabulation
    int maxLootTab(vector<int>& arr, int n){
        
        
        vector<int> dp(n+1, 0);
        dp[0] = 0;
        dp[1] = arr[0];
        
        for(int i=2; i<=n; i++){
            int pick = arr[i-1] + dp[i-2];
            int notpick = dp[i-1];
            
            dp[i] = max(pick, notpick);
        }
       
       return dp[n];
    }
    
    int findMaxSum(vector<int>& arr) {
        // code here
        int n = arr.size();
        // vector<int> dp(n+1, -1);
        return maxLootTab(arr, n);
    }
};