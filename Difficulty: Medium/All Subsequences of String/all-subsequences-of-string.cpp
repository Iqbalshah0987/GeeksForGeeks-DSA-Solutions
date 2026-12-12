class Solution {
  public:
    void subsequences(string &s, int index, string curr, vector<string> &ans){
        if(index == s.length()){
            ans.push_back(curr);
            return;
        }
        
        // don't pick
        subsequences(s, index+1, curr, ans);
        // pick
        subsequences(s, index+1, curr+s[index], ans);
    }
    vector<string> powerSet(string &s) {
        // Code here
        vector<string> ans;
        subsequences(s, 0, "", ans);
        
        sort(ans.begin(), ans.end());
        
        return ans;
    }
};