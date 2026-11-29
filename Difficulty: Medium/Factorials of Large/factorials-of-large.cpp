class Solution {
  public:
    vector<int> factorial(int n) {
        // code here
        
        vector<int> ans;
        ans.push_back(1);
        
        for(int i=2; i<=n; i++){
            
            int carry = 0;
            for(int j=0; j<ans.size(); j++){
                int prod = (ans[j] * i) + carry;
                
                ans[j] = prod%10;
                carry = prod/10;
            }
            
            while(carry){
                ans.push_back(carry%10);
                carry /= 10;
            }
        }
        
        
        reverse(ans.begin(), ans.end());
        return ans;
    }
};