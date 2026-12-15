class Solution {
  public:
    // Recursion
    int solve(string &a, string &b, int i, int j){
        
        if(i == a.length()){
            return b.length()-j;
        }
        
        if(j == b.length()){
            return a.length()-i;
        }
        
        int ans=0;
        if(a[i] == b[j]){
            ans = solve(a, b, i+1, j+1);
        }else{
            // insert
            int insertAns = 1+ solve(a, b, i, j+1);
            // delete
            int deleteAns = 1+ solve(a, b, i+1, j);
            // replace
            int replaceAns = 1+ solve(a, b, i+1, j+1);
            
            ans = min({insertAns, deleteAns, replaceAns});
        }
        
        return ans;
    }
    
    // Memoization
    int solveMem(string &a, string &b, int i, int j, vector<vector<int>> &dp){
        
        if(i == a.length()){
            return b.length()-j;
        }
        
        if(j == b.length()){
            return a.length()-i;
        }
        
        if(dp[i][j] != -1){
            return dp[i][j];
        }
        
        int ans=0;
        if(a[i] == b[j]){
            ans = solveMem(a, b, i+1, j+1, dp);
        }else{
            // insert
            int insertAns = 1+ solveMem(a, b, i, j+1, dp);
            // delete
            int deleteAns = 1+ solveMem(a, b, i+1, j, dp);
            // replace
            int replaceAns = 1+ solveMem(a, b, i+1, j+1, dp);
            
            ans = min({insertAns, deleteAns, replaceAns});
        }
        
        return dp[i][j] = ans;
    }
    int editDistance(string& s1, string& s2) {
        // code here
        // return solve(s1, s2, 0, 0);
        
        vector<vector<int>> dp(s1.length(), vector<int>(s2.length(), -1));
        return solveMem(s1, s2, 0, 0, dp);
        
    }
};