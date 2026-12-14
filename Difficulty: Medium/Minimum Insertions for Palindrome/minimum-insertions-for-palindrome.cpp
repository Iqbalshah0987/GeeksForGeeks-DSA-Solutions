class Solution {
  public:
    int solve(string &s1, string &s2, int i, int j, vector<vector<int>> &dp){

        if(i==s1.length()) return 0;
        if(j==s2.length()) return 0;

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        int ans=0;
        if(s1[i] == s2[j]){
            ans = 1 + solve(s1, s2, i+1, j+1, dp);
        }else{
            ans = max(solve(s1, s2, i+1, j, dp), solve(s1, s2, i, j+1, dp));
        }

        return dp[i][j] = ans;
    }
    int longestPalinSubseq(string &s) {
        // code here

        vector<vector<int>> dp(s.length(), vector<int>(s.length(), -1));

        string rev_s = s;
        reverse(rev_s.begin(), rev_s.end());
        return solve(s, rev_s, 0, 0, dp);
    }
    int minInsertions(string &s) {
        // code here
        int lps = longestPalinSubseq(s);
       
        return s.length()-lps;
    }
};