class Solution {
  public:
    vector<int> rabinKarp(string &text, string &pattern) {
        // code here
        
        int n = text.size();
        int m = pattern.size();
        int base=256, mod=101;
        
        int h=1;
        for(int i=0; i<m-1; i++){
            h = (h*base) % mod;
        }
        
        
        // initial hash
        int ph=0, wh=0;
        for(int i=0; i<m; i++){
            ph = (ph*base + pattern[i]) % mod;
            wh = (wh*base + text[i]) % mod;
        }
        
        
        vector<int> ans;
        for(int i=0; i<n-m+1; i++){
            
            if(ph == wh){
                bool match=true;
                for(int j=0; j<m; j++){
                    if(text[i+j] != pattern[j]){
                        match=false;
                        break;
                    }
                }
                
                if(match){
                    ans.push_back(i);
                }
            }
            
            
            if(i < n-m){
                // remove ith character
                wh = (wh - text[i]*h)%mod;
                // add new character of window
                wh = (wh*base + text[i+m])%mod;
                
                if(wh < 0){
                    wh += mod;
                }
            }
        }
        
        return ans;
    }
};