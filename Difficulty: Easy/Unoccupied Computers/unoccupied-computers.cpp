class Solution {
  public:
    int solve(int n, string s) {
        // code here
        unordered_set<char> inCafe;
        unordered_set<char> usingPC;
        int unserved=0;
        
        for(char ch: s){
            
            // arrival
            if(inCafe.find(ch) == inCafe.end()){
                inCafe.insert(ch);
                
                if(usingPC.size() < n){
                    usingPC.insert(ch);
                }else{
                    unserved++;
                }
            }
            // departure
            else{
                if(usingPC.find(ch) != usingPC.end()){
                    usingPC.erase(ch);
                }
                
                inCafe.erase(ch);
            }
        }
        
        return unserved;
    }
};
