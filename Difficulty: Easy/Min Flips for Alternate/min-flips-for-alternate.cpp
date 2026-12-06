class Solution {
  public:
    int flipWithStart(string &s, char desired){
        int flips=0;
        
        for(int i=0; i<s.length(); i++){
            if(s[i] != desired){
                flips++;
            }
            
            desired = desired=='0'? '1': '0';
        }
        
        return flips;
    }
    int minFlips(string &s) {
        // code here
        
        return min(flipWithStart(s, '0'), flipWithStart(s, '1'));
    }
};