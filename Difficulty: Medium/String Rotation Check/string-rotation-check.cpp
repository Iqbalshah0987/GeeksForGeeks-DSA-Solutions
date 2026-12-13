class Solution {
  public:
    vector<int> buildLPS(string &s){
        int n = s.size();
        
        vector<int> lps(n, 0);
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
                    lps[i]=0;
                    i++;
                }
            }
        }
        
        return lps;
    }
    bool areRotations(string &s1, string &s2) {
        // code here
        string s = s1+s1;
        
        int n=s.size(), m=s2.size();
        vector<int> lps = buildLPS(s2);
        
        int i=0, j=0;
        while(i<n){
            
            if(s[i] == s2[j]){
                i++;
                j++;
                
                if(j == m){
                    return true;
                }
            }else{
                if(j != 0){
                    j = lps[j-1];
                }else{
                    i++;
                }
            }
        }
        
        return false;
    }
};