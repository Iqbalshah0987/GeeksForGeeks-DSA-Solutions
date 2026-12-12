class Solution {
  public:
    void LPS(string &s, vector<int> &lps) {

        int n=s.size();

        int len=0, i=1;
        while(i<n){

            if(s[len] == s[i]){
                len++;
                lps[i] = len;
                i++;
            }else{
                if(len != 0){
                    len = lps[len-1];
                }else{
                    lps[i] = 0;
                    i++;
                }
            }
        }
    }
    vector<int> search(string &pat, string &txt) {
        // code here
        
        int n = txt.size();
        int m = pat.size();
        
        vector<int> lps(m, 0);
        LPS(pat, lps);
        
        
        vector<int> ans;
        int i=0, j=0;
        while(i<n){
            
            if(txt[i] == pat[j]){
                i++;
                j++;
                
                if(j == m){
                    ans.push_back(i-j);
                    j = lps[j-1];
                }
            }else{
                if(j!=0){
                    j = lps[j-1];
                }else{
                    i++;
                }
            }
        }
        
        return ans;
    }
};