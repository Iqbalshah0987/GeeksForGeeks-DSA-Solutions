class Solution {
  public:
    int minimumNumberOfSwaps(string& s) {
        // code here
        
        int open=0, close=0, balanced=0, swaps=0;
        for(char ch: s){
            if(ch == '['){
                open++;
                
                if(balanced>0){
                    swaps += balanced;
                    balanced--;
                }
            }else{
                close++;
                
                balanced = close-open;
            }
        }
        
        return swaps;
    }
};