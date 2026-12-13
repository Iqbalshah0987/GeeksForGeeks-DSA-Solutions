class Solution {
  public:
    bool solve(string &txt, int i, string &pat, int j, vector<vector<int>> &dp){
        
        // when both consumed
        if(i<0 && j<0) return true;
        
        // when only pattern consumed
        if(i>=0 && j<0) return false;
        
        // when only txt consumed
        if(i<0 && j>=0){
            for(int k=0; k<=j; k++){
                if(pat[k] != '*'){
                    return false;
                }
            }
            return true;
        }
        
        if(dp[i][j] != -1){
            return dp[i][j];
        }
        
        // match contidition
        if(txt[i]==pat[j] || pat[j]=='?'){
            return dp[i][j] = solve(txt, i-1, pat, j-1, dp);
        }else if(pat[j] == '*'){
            return dp[i][j] = solve(txt, i, pat, j-1, dp) || solve(txt, i-1, pat, j, dp);
        }else{
            return false;
        }
    }
    bool wildCard(string &txt, string &pat) {
        // code here
        
        int n=txt.size(), m=pat.size();
        
        vector<vector<int>> dp(n, vector<int>(m, -1));
        
        return solve(txt, txt.length()-1, pat, pat.length()-1, dp);
    }
};