class Solution {
  public:
    int findSubString(string& s) {
        // code here
        int n = s.size();
        unordered_set<char> freq(s.begin(), s.end());
        int totalDistinct = freq.size();
        
        unordered_map<char, int> window;
        int formed=0, index=0, ans=INT_MAX;
        for(int i=0; i<n; i++){
            window[s[i]]++;
            
            if(window[s[i]] == 1){
                formed++;
            }
            
            while(formed == totalDistinct){
                ans = min(ans, i-index+1);
                
                window[s[index]]--;
                if(window[s[index]] == 0){
                    formed--;
                }
                index++;
            }
        }
        
        return ans;
    }
};