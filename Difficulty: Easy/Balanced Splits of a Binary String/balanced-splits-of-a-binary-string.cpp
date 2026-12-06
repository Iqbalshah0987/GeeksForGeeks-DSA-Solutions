class Solution {
  public:
    int maxSubStr(string &s) {
        // code here
        
        int balanced=0, ans=0;
        int n = s.size();
        for(int i=0; i<n; i++){
            
            if(s[i] == '0'){
                balanced++;
            }else{
                balanced--;
            }
            
            if(balanced == 0){
                ans++;
            }
        }
        
        if(balanced!=0){
            return -1;
        }
        
        return ans;
    }
};
